/*
 * XREFs of sub_18000E65C @ 0x18000E65C
 * Callers:
 *     sub_18000E2E8 @ 0x18000E2E8 (sub_18000E2E8.c)
 *     sub_18002F4F0 @ 0x18002F4F0 (sub_18002F4F0.c)
 *     SHELL32_765 @ 0x1802A95E0 (SHELL32_765.c)
 * Callees:
 *     sub_18000E6B8 @ 0x18000E6B8 (sub_18000E6B8.c)
 *     sub_180029A1C @ 0x180029A1C (sub_180029A1C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000E65C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v5 = sub_18000E6B8(a1, a2, a3, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    if ( (unsigned int)sub_180029A1C(v8) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      return (unsigned int)-2147467259;
    }
    else
    {
      *a4 = v6;
    }
  }
  return (unsigned int)v5;
}
