/*
 * XREFs of sub_1801ED5A4 @ 0x1801ED5A4
 * Callers:
 *     sub_1801ED7D0 @ 0x1801ED7D0 (sub_1801ED7D0.c)
 *     sub_18054267C @ 0x18054267C (sub_18054267C.c)
 * Callees:
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EBAC0 @ 0x1801EBAC0 (sub_1801EBAC0.c)
 *     sub_1801EF110 @ 0x1801EF110 (sub_1801EF110.c)
 *     sub_1801FCDE0 @ 0x1801FCDE0 (sub_1801FCDE0.c)
 */

__int64 __fastcall sub_1801ED5A4(__int64 a1, __int64 a2, int a3, LPBC *a4)
{
  int (__fastcall *v8)(__int64, __int64, __int64 *, VARIANT *); // rax
  __int64 v9; // rdx
  HRESULT v10; // eax
  int v11; // ecx
  int v12; // r9d
  HRESULT v13; // ebx
  __int64 v14; // rdx
  HRESULT v15; // eax
  LPBC v17; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE pv[592]; // [rsp+50h] [rbp-B0h] BYREF

  v17 = 0LL;
  v8 = *(int (__fastcall **)(__int64, __int64, __int64 *, VARIANT *))(*(_QWORD *)a1 + 136LL);
  memset(&varIn, 0, sizeof(varIn));
  if ( v8(a1, a2, &qword_18061F0E0, &varIn) >= 0 )
  {
    v10 = sub_1801FCDE0(&varIn, v9, &v17);
    goto LABEL_6;
  }
  if ( (*(int (__fastcall **)(__int64, __int64, __int128 *, VARIANT *))(*(_QWORD *)a1 + 136LL))(
         a1,
         a2,
         &xmmword_18061F268,
         &varIn) >= 0 )
  {
    v13 = VariantToBuffer(&varIn, pv, 0x250u);
    if ( v13 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    v10 = sub_18004F828(0LL, (__int64)pv, &v17);
LABEL_6:
    v13 = v10;
    goto LABEL_7;
  }
  v13 = sub_1801EF110(v11, a1, a2, v12, 0, (__int64)&v17);
LABEL_9:
  if ( v13 >= 0 )
  {
    if ( a3 )
      v15 = ((__int64 (__fastcall *)(LPBC, void *, LPBC *))v17->lpVtbl->QueryInterface)(v17, &unk_18061F0A8, a4);
    else
      v15 = sub_1801EBAC0(v17, v14, a4);
    v13 = v15;
    ((void (__fastcall *)(LPBC))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)v13;
}
