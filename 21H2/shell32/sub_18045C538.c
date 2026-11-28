/*
 * XREFs of sub_18045C538 @ 0x18045C538
 * Callers:
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180539488 @ 0x180539488 (sub_180539488.c)
 */

__int64 __fastcall sub_18045C538(IUnknown *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v6[32]; // [rsp+48h] [rbp-30h] BYREF

  v1 = -1;
  if ( IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
  {
    if ( SHGetItemFromObject((IUnknown *)ppvOut, &riid, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_18061F3F0,
             &unk_180620D28,
             &v3) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, v6) >= 0 )
          v1 = sub_180539488(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
