/*
 * XREFs of ??1?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@QEAA@XZ @ 0x1800D8EBC
 * Callers:
 *     _CTimeZoneLogicSingleton::_InsertTimeZone_::_1_::dtor$1 @ 0x180237D80 (_CTimeZoneLogicSingleton--_InsertTimeZone_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<TIME_ZONE_INFORMATION_EX>::~CAutoMemPtr<TIME_ZONE_INFORMATION_EX>(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  operator delete(v1);
}
