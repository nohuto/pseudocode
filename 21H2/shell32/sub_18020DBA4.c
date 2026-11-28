/*
 * XREFs of sub_18020DBA4 @ 0x18020DBA4
 * Callers:
 *     sub_18020B918 @ 0x18020B918 (sub_18020B918.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCD4C @ 0x1801FCD4C (sub_1801FCD4C.c)
 *     sub_18020DB1C @ 0x18020DB1C (sub_18020DB1C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020DBA4(__int64 a1, ITEMIDLIST *a2, __int16 *a3)
{
  int v6; // esi
  LPVOID v7; // rbx
  int (__fastcall *v8)(LPVOID, WCHAR *, _QWORD, __int64 *); // rdi
  LPVOID v9; // rcx
  LPVOID v11[14]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v15[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  *a3 = 0;
  v6 = -2147467259;
  if ( !SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
    goto LABEL_10;
  ppv = 0LL;
  if ( CoCreateInstance(&stru_180625C40, 0LL, 1u, &stru_18061D4C0, &ppv) >= 0 )
  {
    v12 = 0LL;
    v7 = ppv;
    v8 = *(int (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL);
    sub_18001757C(&v12);
    if ( v8(v7, pszPath, 0LL, &v12) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 88LL))(v12, v11);
      if ( v6 >= 0 )
      {
        v6 = sub_180092E30(a3, 260LL, (__int64)v11[1]);
        sub_1801FCD4C(v11);
      }
    }
    sub_18001757C(&v12);
  }
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 < 0 )
  {
LABEL_10:
    v6 = sub_18008AEDC(a2, 0x8000u, v15, 0x104u, 0LL);
    if ( v6 >= 0 )
      sub_18020DB1C(v15, *(_BYTE *)(a1 + 24), a3);
  }
  return (unsigned int)v6;
}
