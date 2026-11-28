/*
 * XREFs of ??$?0$0BB@@sz_wstring_view@@QEAA@AEAY0BB@$$CB_W@Z @ 0x1801532CC
 * Callers:
 *     Microsoft::Diagnostics::InfraEvents::_dynamic_initializer_for__k_numEventsEnabled__ @ 0x1800114A0 (Microsoft--Diagnostics--InfraEvents--_dynamic_initializer_for__k_numEventsEnabled__.c)
 *     Microsoft::Diagnostics::InfraEvents::_dynamic_initializer_for__k_numEventsEnabled___0 @ 0x180011510 (Microsoft--Diagnostics--InfraEvents--_dynamic_initializer_for__k_numEventsEnabled___0.c)
 *     ?InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E02D8 (-InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 */

sz_wstring_view *__fastcall sz_wstring_view::sz_wstring_view(sz_wstring_view *this, const wchar_t (*a2)[17])
{
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 16LL;
  if ( (*a2)[16] )
  {
    pExceptionObject = -2147483625;
    throw (long *)&pExceptionObject;
  }
  return this;
}
