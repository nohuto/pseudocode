/*
 * XREFs of sub_180219BEC @ 0x180219BEC
 * Callers:
 *     sub_180217494 @ 0x180217494 (sub_180217494.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 * Callees:
 *     sub_18002643C @ 0x18002643C (sub_18002643C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180219BEC(__int64 a1, const PROPERTYKEY *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 536) + 64LL))(
    *(_QWORD *)(a1 + 536),
    0LL,
    &unk_180634948,
    &v8);
  (*(void (__fastcall **)(_QWORD, const PROPERTYKEY *, int *))(**(_QWORD **)(a1 + 1304) + 152LL))(
    *(_QWORD *)(a1 + 1304),
    a2,
    &v9);
  v4 = 1;
  v5 = v8;
  if ( v8 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, const PROPERTYKEY *))(*(_QWORD *)v8 + 24LL))(v8, a2) == 1 )
    {
LABEL_10:
      v5 = v8;
      goto LABEL_11;
    }
    v5 = v8;
  }
  if ( (v9 & 0x40000) != 0 )
  {
LABEL_11:
    v4 = 0;
    goto LABEL_12;
  }
  v6 = *(_QWORD *)&a2->fmtid.Data1 - 0x4A7519369E5E05ACLL;
  if ( *(_QWORD *)&a2->fmtid.Data1 == 0x4A7519369E5E05ACLL )
    v6 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
  if ( v6 )
  {
    if ( (sub_18002643C(a2, 8u) & 8) != 0 )
    {
      v5 = v8;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
LABEL_12:
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
