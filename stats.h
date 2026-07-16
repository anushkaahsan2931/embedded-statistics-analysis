/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file <Add File Name> 
 * @brief <Add Brief Description Here >
 *
 * <Add Extended Description Here>
 *
 * @author <Add FirsName LastName>
 * @date <Add date >
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief Prints the statistics of an array including minimum, maximum, mean, and median.
 *
 * @param array Pointer to the data array
 * @param length Size of the data array
 *
 * @return None
 */
void print_statistics(unsigned char *array, unsigned int length);


/**
 * @brief Prints the elements of an array.
 *
 * @param array Pointer to the data array
 * @param length Size of the data array
 *
 * @return None
 */
void print_array(unsigned char *array, unsigned int length);


/**
 * @brief Finds the median value of an array.
 *
 * @param array Pointer to the data array
 * @param length Size of the data array
 *
 * @return Median value of the array
 */
unsigned char find_median(unsigned char *array, unsigned int length);


/**
 * @brief Calculates the mean value of an array.
 *
 * @param array Pointer to the data array
 * @param length Size of the data array
 *
 * @return Mean value of the array
 */
unsigned char find_mean(unsigned char *array, unsigned int length);


/**
 * @brief Finds the maximum value in an array.
 *
 * @param array Pointer to the data array
 * @param length Size of the data array
 *
 * @return Maximum value of the array
 */
unsigned char find_maximum(unsigned char *array, unsigned int length);


/**
 * @brief Finds the minimum value in an array.
 *
 * @param array Pointer to the data array
 * @param length Size of the data array
 *
 * @return Minimum value of the array
 */
unsigned char find_minimum(unsigned char *array, unsigned int length);


/**
 * @brief Sorts an array from largest to smallest.
 *
 * @param array Pointer to the data array
 * @param length Size of the data array
 *
 * @return None
 */
void sort_array(unsigned char *array, unsigned int length);

/**
 * @brief <Add Brief Description of Function Here>
 *
 * <Add Extended Description Here>
 *
 * @param <Add InputName> <add description here>
 * @param <Add InputName> <add description here>
 * @param <Add InputName> <add description here>
 * @param <Add InputName> <add description here>
 *
 * @return <Add Return Informaiton here>
 */


#endif /* __STATS_H__ */
