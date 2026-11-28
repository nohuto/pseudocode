/*
 * XREFs of sub_1802950F0 @ 0x1802950F0
 * Callers:
 *     sub_1802929E0 @ 0x1802929E0 (sub_1802929E0.c)
 *     sub_180292A00 @ 0x180292A00 (sub_180292A00.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802926BC @ 0x1802926BC (sub_1802926BC.c)
 *     sub_1802929B0 @ 0x1802929B0 (sub_1802929B0.c)
 *     sub_180295980 @ 0x180295980 (sub_180295980.c)
 *     sub_1802959B8 @ 0x1802959B8 (sub_1802959B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802950F0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // r9
  _QWORD *v9; // rcx
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rdi
  int v14; // ecx
  const WCHAR *v15; // rax
  int v16; // eax
  int v17; // ecx
  PROPVARIANT pvar; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  v7 = sub_180295980(a2);
  v9 = (_QWORD *)((v7 + 14) & -(__int64)(v7 != 0));
  if ( v9 )
  {
    v11 = *v9 - 0x4DBCD3A012B1697ELL;
    if ( *v9 == 0x4DBCD3A012B1697ELL )
      v11 = v9[1] - 0x4D933F4AF6CC68B5LL;
    if ( !v11 )
      goto LABEL_12;
    v12 = *v9 - 0x41CA1AC47E0522FCLL;
    if ( *v9 == 0x41CA1AC47E0522FCLL )
      v12 = v9[1] - 0x419C7A411036D0AFLL;
    if ( v12 )
    {
      v13 = (__int64 *)(a1 + 128);
      if ( *v13 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))*v13)(*v13, a3, a4);
      sub_18001757C(v13);
      v10 = sub_1802959B8(v14, (unsigned int)L"twinui.dll", -10203, (unsigned int)&qword_18061E7A8, (__int64)v13);
      if ( v10 >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))*v13)(*v13, a3, a4);
    }
    else
    {
LABEL_12:
      pvar.vt = 0;
      v10 = sub_1802926BC(v8, (__int64)&qword_18062ECF8, &pvar);
      if ( v10 >= 0 )
      {
        v15 = sub_1802929B0((__int64)&pvar);
        v10 = sub_180092E30(pszIconFile, 260LL, (__int64)v15);
        if ( v10 >= 0 )
        {
          v16 = PathParseIconLocationW(pszIconFile);
          if ( v16 > 0 )
            v10 = -2147467259;
          else
            v10 = sub_1802959B8(v17, (unsigned int)pszIconFile, v16, a3, (__int64)a4);
        }
      }
      PropVariantClear(&pvar);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v10;
}
