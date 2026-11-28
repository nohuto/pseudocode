/*
 * XREFs of sub_180295DEC @ 0x180295DEC
 * Callers:
 *     sub_180292D80 @ 0x180292D80 (sub_180292D80.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_847 @ 0x1801E44A0 (SHELL32_847.c)
 *     SHELL32_817 @ 0x180229360 (SHELL32_817.c)
 *     sub_180292BE8 @ 0x180292BE8 (sub_180292BE8.c)
 *     sub_1802940BC @ 0x1802940BC (sub_1802940BC.c)
 *     sub_18029417C @ 0x18029417C (sub_18029417C.c)
 *     sub_1802958B4 @ 0x1802958B4 (sub_1802958B4.c)
 *     sub_180596C80 @ 0x180596C80 (sub_180596C80.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180295DEC(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  BYTE *v10; // [rsp+40h] [rbp-19h] BYREF
  LARGE_INTEGER v11; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT v12; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  v4 = (_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 120) || (sub_18001757C((__int64 *)(a1 + 120)), v6 = sub_18029417C(v5, v4), v6 >= 0) )
  {
    v12.vt = 0;
    v6 = sub_1802940BC(&v12, L".settingcontent-ms");
    if ( v6 >= 0 )
    {
      v11.QuadPart = 0LL;
      sub_18001757C((__int64 *)&v11);
      v6 = SHELL32_817(
             (__int64)&xmmword_180637808,
             1u,
             (__int64)&v12,
             (__int64)&pszStart,
             (__int64)&stru_180619E58,
             &v11);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        if ( sub_1802958B4(a1) )
        {
          pvar.vt = 0;
          v6 = sub_1802940BC(&pvar, L"(filtered)");
          if ( v6 >= 0 )
          {
            sub_18001757C((__int64 *)&v10);
            v6 = SHELL32_817(
                   (__int64)&xmmword_180626298,
                   2u,
                   (__int64)&pvar,
                   (__int64)&pszStart,
                   (__int64)&stru_180619E58,
                   &v10);
          }
          PropVariantClear(&pvar);
        }
        if ( sub_180292BE8(a2) )
          *(_DWORD *)(a1 + 96) = 2;
        if ( v6 >= 0 )
        {
          ppv = 0LL;
          sub_18001757C((__int64 *)&ppv);
          v6 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
          if ( v6 >= 0 )
          {
            v8 = 0LL;
            *(_QWORD *)&pvar.vt = a2;
            pvar.hVal = v11;
            pvar.bstrblobVal.pData = v10;
            sub_18001757C(&v8);
            v6 = SHELL32_847(0LL, (__int64)&pvar, 3u, (int)ppv, (__int64)&stru_180619E58, (__int64)&v8);
            if ( v6 >= 0 )
            {
              if ( *(_DWORD *)(a1 + 96) == 2 )
                v6 = sub_180596C80(v8);
              if ( v6 >= 0 )
                v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 96LL))(*v4, v8);
            }
            sub_18001757C(&v8);
          }
          sub_18001757C((__int64 *)&ppv);
        }
        sub_18001757C((__int64 *)&v10);
      }
      sub_18001757C((__int64 *)&v11);
    }
    PropVariantClear(&v12);
  }
  return (unsigned int)v6;
}
