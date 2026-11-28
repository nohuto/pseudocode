/*
 * XREFs of sub_180359320 @ 0x180359320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802940BC @ 0x1802940BC (sub_1802940BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180359320(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rdx
  int v10; // eax
  int v11; // edx
  __int128 v13; // [rsp+20h] [rbp-68h] BYREF
  int v14; // [rsp+30h] [rbp-58h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0LL;
  v13 = *(_OWORD *)&xmmword_180622258;
  v14 = 0;
  v6 = *(_QWORD *)(a1 + 88);
  if ( !v6 || (v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 24LL))(v6, &v13), v8 = v7, v7 >= 0) )
  {
    pvar.vt = 0;
    v9 = *(const WCHAR **)(a1 + 328);
    if ( v9 && *v9 && (v10 = sub_1802940BC(&pvar, v9), v8 = v10, v10 < 0) )
    {
      v11 = 171;
    }
    else
    {
      v10 = sub_180026240(&pvar, (__int64)&v13, a2, (__int64)a3);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v11 = 173;
    }
    sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\pathcontrol.cpp", v10);
LABEL_12:
    PropVariantClear(&pvar);
    return v8;
  }
  sub_1800D1940((int)retaddr, 165, (int)"shell\\shell32\\pathcontrol.cpp", v7);
  return v8;
}
