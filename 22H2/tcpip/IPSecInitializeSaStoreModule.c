/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C0246BD4
 * Callers:
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C02461E0 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2,
                (__int64)IPSecSASPIHashCalculationCallback,
                (__int64)IPSecSASPILookupComparisonCallback,
                &qword_1C0209CD0);
  if ( HashTable
    || (HashTable = IPSecCreateHashTable(
                      3,
                      (__int64)IPSecSALarvalHashCalculationCallback,
                      (__int64)IPSecSALarvalLookupComparisonCallback,
                      &qword_1C0209CD8)) != 0
    || (HashTable = IPSecCreateHashTable(
                      4,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C02074C0)) != 0
    || (HashTable = IPSecCreateHashTable(
                      5,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C02074C8)) != 0
    || (HashTable = IPSecCreateHashTable(
                      6,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C02074D0)) != 0 )
  {
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule");
  }
  return HashTable;
}
