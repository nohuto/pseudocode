/*
 * XREFs of ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18007DC40
 * Callers:
 *     sub_180074BD0 @ 0x180074BD0 (sub_180074BD0.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_1800D6CC8 @ 0x1800D6CC8 (sub_1800D6CC8.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_180076A18 @ 0x180076A18 (sub_180076A18.c)
 *     sub_18007DE58 @ 0x18007DE58 (sub_18007DE58.c)
 *     sub_18007DFD0 @ 0x18007DFD0 (sub_18007DFD0.c)
 *     sub_18007E0A4 @ 0x18007E0A4 (sub_18007E0A4.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::numpunct<unsigned short>::_Init(__int64 a1)
{
  int v2; // r14d
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, const IID *, __int64 *); // rbx
  BOOL v6; // [rsp+40h] [rbp-39h] BYREF
  BOOL v7; // [rsp+44h] [rbp-35h] BYREF
  int v8; // [rsp+48h] [rbp-31h] BYREF
  int v9; // [rsp+4Ch] [rbp-2Dh] BYREF
  PWSTR v10; // [rsp+50h] [rbp-29h] BYREF
  PWSTR v11; // [rsp+58h] [rbp-21h] BYREF
  PWSTR v12; // [rsp+60h] [rbp-19h] BYREF
  __int64 v13; // [rsp+68h] [rbp-11h] BYREF
  PWSTR ppszCanonicalName; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v15[8]; // [rsp+78h] [rbp-1h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp+7h] BYREF
  int v17; // [rsp+94h] [rbp+1Bh]
  PROPERTYKEY v18; // [rsp+98h] [rbp+1Fh] BYREF

  v2 = sub_1800BE110(a1, 199LL, 0LL);
  if ( v2 >= 0 && !*(_DWORD *)(a1 + 444) )
  {
    v2 = sub_18007E0A4(*(_QWORD *)(a1 + 552), *(unsigned int *)(a1 + 1124));
    ppszCanonicalName = 0LL;
    v13 = 0LL;
    v3 = *(_QWORD *)(a1 + 1304);
    v4 = *(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v3 + 80LL);
    sub_18001757C(&v13);
    if ( v4(v3, &stru_180622208, &v13) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v13 + 32LL))(v13, 0LL, &propkey) >= 0 )
    {
      v7 = v17 == 1;
      sub_1800AF488(&ppszCanonicalName, 0LL);
      PSGetNameFromPropertyKey(&propkey, &ppszCanonicalName);
    }
    v12 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, PROPERTYKEY *, _BYTE *))(**(_QWORD **)(a1 + 1304) + 24LL))(
           *(_QWORD *)(a1 + 1304),
           &v18,
           v15) >= 0 )
    {
      sub_1800AF488(&v12, 0LL);
      PSGetNameFromPropertyKey(&v18, &v12);
    }
    v6 = (unsigned __int8)sub_18007DFD0() != 0;
    v10 = v12;
    v11 = ppszCanonicalName;
    v8 = sub_180076A18(*(_QWORD *)(a1 + 1304));
    v9 = sub_1800768E0(*(_QWORD *)(a1 + 1304));
    sub_18007DE58(
      a1 + 720,
      (unsigned int)&v9,
      (unsigned int)&v8,
      (unsigned int)&v11,
      (__int64)&v7,
      (__int64)&v10,
      (__int64)v15,
      (__int64)&v6);
    if ( v12 )
      CoTaskMemFree(v12);
    sub_18001757C(&v13);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
  *(_DWORD *)(a1 + 444) = 1;
  return (unsigned int)v2;
}
