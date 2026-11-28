/*
 * XREFs of sub_18031A6F0 @ 0x18031A6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800F70F4 @ 0x1800F70F4 (sub_1800F70F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18031A6F0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  char v7; // bl
  int v8; // edx
  WCHAR *v9; // rcx
  WCHAR psz[264]; // [rsp+30h] [rbp-668h] BYREF
  _WORD v12[264]; // [rsp+240h] [rbp-458h] BYREF
  char v13[528]; // [rsp+450h] [rbp-248h] BYREF

  v7 = 1;
  if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
  {
    v8 = sub_1800F70F4((__int64 *)(a1 & -(__int64)(a1 != 40)), a2, (__int64)&rpkey, psz, 0x104u);
    if ( (a3 & 0xC000) == 0xC000 )
      v7 = (a3 & 1) != 0;
  }
  else
  {
    v8 = sub_1800F70F4((__int64 *)(a1 & -(__int64)(a1 != 40)), a2, (__int64)&unk_1806327B0, psz, 0x104u);
    v7 = a3 & 1;
  }
  if ( v8 >= 0 )
  {
    if ( !v7 )
    {
      v8 = sub_18008AEDC(*(ITEMIDLIST **)(a1 + 64), a3, v12, 0x104u, 0LL);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v8 = sub_180093F10(v13, 260LL, (const char *)L"%s\\%s", v12, psz);
    }
    if ( v8 >= 0 )
    {
      *(_DWORD *)a4 = 0;
      v9 = (WCHAR *)v13;
      if ( v7 )
        v9 = psz;
      return (unsigned int)SHStrDupW(v9, (LPWSTR *)(a4 + 8));
    }
  }
  return (unsigned int)v8;
}
