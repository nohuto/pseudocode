/*
 * XREFs of sub_1800EF030 @ 0x1800EF030
 * Callers:
 *     sub_180021694 @ 0x180021694 (sub_180021694.c)
 *     sub_180021B1C @ 0x180021B1C (sub_180021B1C.c)
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 *     sub_1800EEF60 @ 0x1800EEF60 (sub_1800EEF60.c)
 *     sub_18042E198 @ 0x18042E198 (sub_18042E198.c)
 *     sub_180431C54 @ 0x180431C54 (sub_180431C54.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EF030(IUnknown *a1, _DWORD *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryService(a1, &CLSID_IBrowserProgressAggregator, &stru_18061E3B8, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
