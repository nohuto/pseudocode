/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C0247C44
 * Callers:
 *     IPSecInitAllModules @ 0x1C023C230 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C0247230 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2,
                (__int64)IPSecSASPIHashCalculationCallback,
                (__int64)IPSecSASPILookupComparisonCallback,
                &qword_1C020AEE8);
  if ( HashTable
    || (HashTable = IPSecCreateHashTable(
                      3,
                      (__int64)IPSecSALarvalHashCalculationCallback,
                      (__int64)IPSecSALarvalLookupComparisonCallback,
                      &qword_1C020AEF0)) != 0
    || (HashTable = IPSecCreateHashTable(
                      4,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C0208600)) != 0
    || (HashTable = IPSecCreateHashTable(
                      5,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C0208608)) != 0
    || (HashTable = IPSecCreateHashTable(
                      6,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C0208610)) != 0 )
  {
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule");
  }
  return HashTable;
}
