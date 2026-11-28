/*
 * XREFs of sub_18046A4B8 @ 0x18046A4B8
 * Callers:
 *     sub_18046AE34 @ 0x18046AE34 (sub_18046AE34.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     SHCreateItemFromRelativeName @ 0x180250B40 (SHCreateItemFromRelativeName.c)
 *     sub_1802BA104 @ 0x1802BA104 (sub_1802BA104.c)
 *     sub_1804207BC @ 0x1804207BC (sub_1804207BC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046A4B8(__int64 a1, const WCHAR *a2, int a3, void **a4)
{
  int v8; // ebx
  int (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // rcx
  const WCHAR *v10; // rdx
  __int64 v11; // rdx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v15[148]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  if ( *(_QWORD *)(a1 + 256) )
  {
    pbc = 0LL;
    v9 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 208);
    if ( v9 )
    {
      v8 = sub_1802BA104(v9, v15);
      if ( v8 < 0 )
      {
LABEL_14:
        sub_180018090((__int64 *)&pbc);
        return (unsigned int)v8;
      }
      LOWORD(v15[11]) = 0;
      LOWORD(v15[141]) = 0;
      sub_180018090((__int64 *)&pbc);
    }
    else
    {
      sub_180018090((__int64 *)&pbc);
      memset(&v15[1], 0, 0x24CuLL);
      v15[0] = a3;
    }
    v8 = sub_18004F828(0LL, (__int64)v15, &pbc);
    if ( v8 >= 0 )
    {
      v10 = *(const WCHAR **)(a1 + 264);
      if ( v10 && (SHELL32_850((WCHAR *)0x19, v10) & 0xA) != 0 )
      {
        ppv = 0LL;
        sub_180018090((__int64 *)&ppv);
        v8 = SHGetKnownFolderItem_0(&stru_180677600, KF_FLAG_DEFAULT, 0LL, &riid, &ppv);
        if ( v8 >= 0 )
          v8 = sub_1804207BC((__int64)pbc, v11, (__int64)ppv);
        sub_180018090((__int64 *)&ppv);
      }
      if ( v8 >= 0 )
        v8 = SHCreateItemFromRelativeName(*(IShellItem **)(a1 + 256), a2, pbc, &riid, a4);
    }
    goto LABEL_14;
  }
  return (unsigned int)v8;
}
