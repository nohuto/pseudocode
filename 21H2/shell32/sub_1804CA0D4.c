/*
 * XREFs of sub_1804CA0D4 @ 0x1804CA0D4
 * Callers:
 *     sub_1804C88B0 @ 0x1804C88B0 (sub_1804C88B0.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CA0D4(__int64 a1, __int64 a2, int *a3)
{
  HRESULT v5; // ebx
  UINT v6; // r9d
  HICON hIcon; // rcx
  CLSID clsid; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  SHFILEINFOW psfi; // [rsp+60h] [rbp-A0h] BYREF
  int v12; // [rsp+320h] [rbp+220h]
  WCHAR pszPath[264]; // [rsp+330h] [rbp+230h] BYREF

  ppv = 0LL;
  clsid = (CLSID)xmmword_180620FB8;
  v5 = AssocCreate(&clsid, &stru_180620E20, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           a1 + 576,
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
      v12 = 260;
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL);
      if ( v5 >= 0 )
      {
        memset(&psfi, 0, sizeof(psfi));
        if ( SHGetFileInfoW_0(pszPath, 0x80u, &psfi, v6, 0x111u) )
        {
          hIcon = psfi.hIcon;
          *a3 = psfi.iIcon;
          DestroyIcon(hIcon);
          v5 = 0;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
