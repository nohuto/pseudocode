/*
 * XREFs of sub_1803E65C8 @ 0x1803E65C8
 * Callers:
 *     sub_1803E6CC0 @ 0x1803E6CC0 (sub_1803E6CC0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E59C0 @ 0x1803E59C0 (sub_1803E59C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E65C8(__int64 a1, __int64 a2, DWORD a3, WCHAR *a4)
{
  int v7; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-10h] BYREF

  v12 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)(a1 + 32) + 32LL))(
         a1 + 32,
         &stru_1806222B0,
         &v12);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v12 + 64LL))(
           v12,
           1LL,
           &stru_180622B88,
           &v11);
    if ( v7 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
             v11,
             1LL,
             &pv,
             v13) )
      {
        v7 = -2147467259;
      }
      else
      {
        v7 = sub_1803E59C0(*(_QWORD *)(a1 + 80) + 64LL, (__int64)pv, &pidl);
        if ( v7 >= 0 )
        {
          if ( SHGetPathFromIDListEx(pidl, a4, a3, 0) )
            v7 = 0;
          else
            v7 = sub_1800B4744();
          CoTaskMemFree((LPVOID)pidl);
        }
        CoTaskMemFree(pv);
      }
    }
    sub_1800056F0(&v11);
  }
  sub_1800056F0(&v12);
  return (unsigned int)v7;
}
