/*
 * XREFs of sub_1802C7768 @ 0x1802C7768
 * Callers:
 *     SHELL32_791 @ 0x1802C7840 (SHELL32_791.c)
 *     SHELL32_788 @ 0x1802C7890 (SHELL32_788.c)
 *     SHELL32_789 @ 0x1802C7930 (SHELL32_789.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C7650 @ 0x1802C7650 (sub_1802C7650.c)
 *     sub_1802C76D0 @ 0x1802C76D0 (sub_1802C76D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C7768(__int64 a1, __int64 *a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v6 = sub_180114470(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = &off_1805CA498;
    *((_DWORD *)v6 + 2) = 1;
    v6[2] = a1;
    v6[3] = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1802C7650((__int64)v7, a2, a3);
    sub_1802C76D0(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
