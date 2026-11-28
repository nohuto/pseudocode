/*
 * XREFs of sub_180213B8C @ 0x180213B8C
 * Callers:
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 * Callees:
 *     sub_18007D870 @ 0x18007D870 (sub_18007D870.c)
 *     sub_18007FE7C @ 0x18007FE7C (sub_18007FE7C.c)
 *     sub_18008055C @ 0x18008055C (sub_18008055C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205C68 @ 0x180205C68 (sub_180205C68.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180213B8C(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  _DWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  LPITEMIDLIST v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  char v15; // [rsp+50h] [rbp-10h]

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    sub_18007FE7C((__int64)&pv);
    v15 = 0;
    sub_1800AF488(&pv, 0LL);
    if ( (int)sub_18008055C(v4, ppidl, &pv) >= 0 )
    {
      v6 = sub_180089268(v5, sub_18006A9A0);
      v7 = (_DWORD *)v6[1];
      if ( *v7 > 5u )
      {
        if ( sub_180088F14(v6[1], 0x200000000000LL) )
        {
          v11 = (__int64)sub_18007D870(&pv);
          v12 = a3;
          sub_180205C68((__int64)v7, (unsigned __int8 *)dword_18063B7A7, v8, v9, (void **)&v12, (const WCHAR **)&v11);
        }
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  v10 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v10);
}
