/*
 * XREFs of sub_180007130 @ 0x180007130
 * Callers:
 *     sub_180007084 @ 0x180007084 (sub_180007084.c)
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180007130(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)sub_18004A644(a2, 0LL, &pidl) >= 0 )
  {
    if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, &ppv, 0LL) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, __int128 *, __int64 *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             0LL,
             &xmmword_180616CA0,
             &v6) >= 0 )
      {
        v2 = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v2;
}
