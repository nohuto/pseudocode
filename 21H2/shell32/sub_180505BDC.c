/*
 * XREFs of sub_180505BDC @ 0x180505BDC
 * Callers:
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180503454 @ 0x180503454 (sub_180503454.c)
 *     sub_18050EAB0 @ 0x18050EAB0 (sub_18050EAB0.c)
 *     sub_180587BD8 @ 0x180587BD8 (sub_180587BD8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180505BDC(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v5; // ebx
  int v6; // edx
  IStream *ppstm; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF

  v5 = sub_180587BD8(a2, v10);
  if ( v5 >= 0 )
  {
    v5 = sub_180503454(a1, v10, pszPath);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      v5 = SHCreateItemFromParsingName(pszPath, 0LL, &riid, &ppv);
      if ( v5 >= 0 )
      {
        ppstm = 0LL;
        v5 = SHCreateStreamOnFileEx(a3, 0x1012u, 0x80u, 1, 0LL, &ppstm);
        if ( v5 >= 0 )
        {
          LOBYTE(v6) = 1;
          v5 = sub_18050EAB0((_DWORD)ppv, v6, (_DWORD)ppstm, (int)a1 + 1468, a1 + 1472);
          if ( v5 >= 0 )
            v5 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
        }
        sub_18001A904((__int64 *)&ppstm);
      }
      sub_180006170((__int64 *)&ppv);
    }
  }
  return (unsigned int)v5;
}
