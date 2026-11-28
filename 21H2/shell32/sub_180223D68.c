/*
 * XREFs of sub_180223D68 @ 0x180223D68
 * Callers:
 *     sub_180218024 @ 0x180218024 (sub_180218024.c)
 *     sub_180218300 @ 0x180218300 (sub_180218300.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C1B4 @ 0x18020C1B4 (sub_18020C1B4.c)
 *     sub_18020C3B4 @ 0x18020C3B4 (sub_18020C3B4.c)
 */

__int64 __fastcall sub_180223D68(__int64 a1, const KNOWNFOLDERID *a2)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  void *v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-10h] BYREF

  v3 = 1;
  v4 = 0;
  if ( (int)sub_18020C1B4(*(char **)(a1 + 720), 1, &pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &riid, &ppv) >= 0 )
    {
      if ( (int)sub_18020C3B4((__int64)ppv, &v8) >= 0 )
      {
        if ( SHGetKnownFolderItem_0(a2, KF_FLAG_DEFAULT, 0LL, &riid, &v7) >= 0 )
        {
          LOBYTE(v4) = (*(unsigned int (__fastcall **)(__int64, void *, __int64, _BYTE *))(*(_QWORD *)v8 + 56LL))(
                         v8,
                         v7,
                         0x10000000LL,
                         v10) == 1;
          v3 = v4;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v3;
}
