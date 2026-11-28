/*
 * XREFs of sub_180287950 @ 0x180287950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     sub_1800BB62C @ 0x1800BB62C (sub_1800BB62C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EBC0C @ 0x1801EBC0C (sub_1801EBC0C.c)
 *     sub_1801FCC08 @ 0x1801FCC08 (sub_1801FCC08.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 *     sub_18023753C @ 0x18023753C (sub_18023753C.c)
 *     sub_18023EBE8 @ 0x18023EBE8 (sub_18023EBE8.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 *     sub_18044AD18 @ 0x18044AD18 (sub_18044AD18.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180287950(IUnknown *punk, __int64 a2, int a3)
{
  __int64 v5; // r8
  int v6; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  void *v10; // rcx
  IUnknown *punka; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  WCHAR pszPath; // [rsp+50h] [rbp-10h] BYREF

  sub_18020ACD0(punk, 12416, a3, a2);
  v15 = 0LL;
  v6 = sub_18023EBE8(punk, a2, v5, &v15);
  if ( v6 >= 0 )
  {
    v6 = sub_1801FCC08(&pszPath, 4u);
    if ( v6 >= 0 )
    {
      sub_180064F90(punk, (HWND *)&punka);
      DriveNumberW = PathGetDriveNumberW(&pszPath);
      v6 = sub_1801EBC0C((__int64)punka, DriveNumberW, 0);
      if ( v6 >= 0 )
      {
        pv = 0LL;
        v6 = sub_180296DD8(&pszPath, 0LL);
        if ( v6 >= 0 )
        {
          punka = 0LL;
          v6 = sub_1800BB62C((LPCITEMIDLIST)pv, v8, (int)&stru_180620DF0, &punka);
          if ( v6 >= 0 )
          {
            LODWORD(v14) = 1;
            v6 = sub_18023753C(punka, v15, 0, v9, (__int64)&v14, punk);
          }
          sub_18044AD18(pv);
          sub_1800056F0((__int64 *)&punka);
        }
        v10 = pv;
        pv = 0LL;
        CoTaskMemFree(v10);
      }
    }
  }
  sub_1800056F0(&v15);
  return (unsigned int)v6;
}
