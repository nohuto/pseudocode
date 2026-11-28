/*
 * XREFs of sub_1804C8AD0 @ 0x1804C8AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804C8AD0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  __int64 v7; // r14
  LPVOID pv[2]; // [rsp+30h] [rbp-30h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  v6 = -2147024809;
  if ( *(_DWORD *)(a1 + 1096) == 2 && *(_DWORD *)(a1 + 1620) == 4 && a2 == 1 && *a4 >= 0x1150u )
  {
    *(_DWORD *)(a3 + 4) = 0;
    v7 = a1 + 1100;
    sub_180092E30((_WORD *)(a3 + 134), 63LL, a1 + 1100);
    sub_180092E30((_WORD *)(a3 + 386), 63LL, v7);
    LODWORD(pv[0]) = 126;
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, LPVOID *))(*(_QWORD *)(a1 + 8) + 88LL))(
            a1 + 8,
            0LL,
            0LL,
            a3 + 8,
            pv) )
      sub_180092E30((_WORD *)(a3 + 8), 63LL, v7);
    sub_180092E30((_WORD *)(a3 + 260), 63LL, a3 + 8);
    clsid = (CLSID)xmmword_180620FB8;
    v6 = AssocCreate(&clsid, &stru_180620E20, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             a1 + 576,
             0LL,
             0LL);
      if ( v6 >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(void *, const IID *, CLSID *))ppv)(ppv, &stru_180620E10, &clsid);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                 *(_QWORD *)&clsid.Data1,
                 34013184LL,
                 0LL,
                 pv);
          if ( v6 >= 0 )
          {
            v6 = sub_180105504((_WORD *)(a3 + 512), 0x208uLL, (const WCHAR *)pv[0], 0LL, 0LL, 0x1000u);
            CoTaskMemFree(pv[0]);
            if ( v6 >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013193LL,
                     0LL,
                     pv) >= 0 )
              {
                sub_180105504((_WORD *)(a3 + 3392), 0x104uLL, (const WCHAR *)pv[0], 0LL, 0LL, 0x1000u);
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013194LL,
                     0LL,
                     pv) >= 0 )
              {
                sub_180105504((_WORD *)(a3 + 3912), 0x104uLL, (const WCHAR *)pv[0], 0LL, 0LL, 0x1000u);
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013185LL,
                     0LL,
                     pv) >= 0 )
              {
                if ( (int)sub_180105504((_WORD *)(a3 + 1552), 0xC8uLL, (const WCHAR *)pv[0], 0LL, 0LL, 0x1000u) >= 0 )
                  *(_DWORD *)(a3 + 4) = 1;
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013187LL,
                     0LL,
                     pv) >= 0 )
              {
                if ( (int)sub_180105504((_WORD *)(a3 + 1952), 0x104uLL, (const WCHAR *)pv[0], 0LL, 0LL, 0x1000u) >= 0 )
                  *(_DWORD *)(a3 + 4) = 1;
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013186LL,
                     0LL,
                     pv) >= 0 )
              {
                if ( (int)sub_180105504((_WORD *)(a3 + 2472), 0x104uLL, (const WCHAR *)pv[0], 0LL, 0LL, 0x1000u) >= 0 )
                  *(_DWORD *)(a3 + 4) = 1;
                CoTaskMemFree(pv[0]);
              }
              if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)&clsid.Data1 + 24LL))(
                     *(_QWORD *)&clsid.Data1,
                     34013188LL,
                     0LL,
                     pv) >= 0 )
              {
                if ( (int)sub_180105504((_WORD *)(a3 + 2992), 0xC8uLL, (const WCHAR *)pv[0], 0LL, 0LL, 0x1000u) >= 0 )
                  *(_DWORD *)(a3 + 4) = 1;
                CoTaskMemFree(pv[0]);
              }
            }
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&clsid.Data1 + 16LL))(*(_QWORD *)&clsid.Data1);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
