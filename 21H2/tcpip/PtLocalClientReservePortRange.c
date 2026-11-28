/*
 * XREFs of PtLocalClientReservePortRange @ 0x1C01B4F48
 * Callers:
 *     PtClientReservePortRange @ 0x1C01B4898 (PtClientReservePortRange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 */

__int64 __fastcall PtLocalClientReservePortRange(__int64 a1, _QWORD *a2, _WORD *a3)
{
  unsigned int v6; // ebx

  *a2 = 0LL;
  *a3 = 0;
  if ( ExAcquireRundownProtection(&stru_1C020BD40) )
  {
    v6 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, __int64, _QWORD *))ProviderDispatch)(
           NmrBindingHandle,
           *(unsigned int *)(a1 + 8),
           *(unsigned int *)(a1 + 4),
           a1,
           a2);
    ExReleaseRundownProtection(&stru_1C020BD40);
    return v6;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids);
    return 3221225635LL;
  }
}
