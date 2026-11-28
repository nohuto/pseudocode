/*
 * XREFs of sub_18027A250 @ 0x18027A250
 * Callers:
 *     sub_18027B600 @ 0x18027B600 (sub_18027B600.c)
 *     sub_18051FE90 @ 0x18051FE90 (sub_18051FE90.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081788 @ 0x180081788 (sub_180081788.c)
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027A250(void *a1, char a2)
{
  int v4; // ebx
  __int64 (__fastcall *v5)(void *, __int64, const IID *, __int64 *); // rbx
  BOOL v6; // edi
  LPCWSTR pszStr2[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+50h] [rbp-30h]
  LPCWSTR pszStr1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  v4 = sub_1800A15B8(a1, (LPWSTR *)&pszStr1);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v5 = *(__int64 (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)a1 + 96LL);
    sub_18001757C(&v12);
    v4 = v5(a1, 17LL, &stru_18061F1D8, &v12);
    if ( v4 >= 0 )
    {
      v6 = 1;
      if ( (a2 & 6) != 0 )
      {
        v9 = xmmword_1806776B0;
        v10 = 6;
        v4 = sub_180081788(&v12, &v9, (LARGE_INTEGER *)pszStr2);
        if ( v4 < 0 )
        {
          if ( v4 == -2147023728 )
            v4 = 0;
        }
        else
        {
          v6 = 0;
        }
        if ( v4 >= 0 && !v6 && (a2 & 4) != 0 )
          v6 = StrCmpICW(pszStr1, pszStr2[0]) != 0;
        CoTaskMemFree((LPVOID)pszStr2[0]);
      }
      if ( v4 >= 0 )
      {
        if ( v6 )
        {
          LOWORD(v9) = 31;
          *((_QWORD *)&v9 + 1) = pszStr1;
          v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 &xmmword_1806776B0,
                 &v9);
        }
        else
        {
          v4 = 1;
        }
        if ( v4 >= 0 && (a2 & 1) == 0 )
          v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)a1 + 144LL))(a1);
      }
    }
    LocalFree((HLOCAL)pszStr1);
    sub_18001757C(&v12);
  }
  return (unsigned int)v4;
}
