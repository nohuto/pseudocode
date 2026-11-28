/*
 * XREFs of sub_18043A330 @ 0x18043A330
 * Callers:
 *     sub_18043A3D4 @ 0x18043A3D4 (sub_18043A3D4.c)
 *     sub_18043A664 @ 0x18043A664 (sub_18043A664.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043A330(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &stru_18061F048,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
