/*
 * XREFs of sub_18055F628 @ 0x18055F628
 * Callers:
 *     sub_18055E60C @ 0x18055E60C (sub_18055E60C.c)
 *     sub_18055E8B0 @ 0x18055E8B0 (sub_18055E8B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055F628(__int64 a1, __int64 a2, unsigned int a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &SID_SMenuPopup, &stru_1806328A0, &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 80LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
