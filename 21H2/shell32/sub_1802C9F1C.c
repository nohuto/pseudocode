/*
 * XREFs of sub_1802C9F1C @ 0x1802C9F1C
 * Callers:
 *     SHELL32_928 @ 0x1802CBA10 (SHELL32_928.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CA104 @ 0x1802CA104 (sub_1802CA104.c)
 *     sub_1802CA1C8 @ 0x1802CA1C8 (sub_1802CA1C8.c)
 */

__int64 __fastcall sub_1802C9F1C(_QWORD *a1, _QWORD *a2)
{
  LPVOID v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rbx

  *a1 = 0LL;
  v4 = sub_180114470(0x20uLL);
  if ( v4 )
  {
    v6 = sub_1802CA104(v4);
    sub_1802CA1C8(v6 + 24, *a2);
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v6)(v6, &unk_180616CB0, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
