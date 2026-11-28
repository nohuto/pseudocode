/*
 * XREFs of OpenPredefinedKeyForSpecialAccess @ 0x1800FCB14
 * Callers:
 *     RegSetKeySecurity @ 0x180065250 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180066490 (RegGetKeySecurity.c)
 * Callees:
 *     MapPredefinedRegistryHandleToIndex @ 0x180073C34 (MapPredefinedRegistryHandleToIndex.c)
 */

__int64 __fastcall OpenPredefinedKeyForSpecialAccess(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax

  if ( a1 != -2147483568 && (unsigned __int64)(a1 + 0x80000000LL) > 7 && a1 != -2147483552 )
    return 1010LL;
  if ( (a2 & 0x1000000) == 0 || !a3 )
    return 87LL;
  v4 = MapPredefinedRegistryHandleToIndex(a1);
  return ((__int64 (__fastcall *)(_QWORD))*(&off_1802B5010 + 4 * v4))(0LL);
}
