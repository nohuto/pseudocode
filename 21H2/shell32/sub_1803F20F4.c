/*
 * XREFs of sub_1803F20F4 @ 0x1803F20F4
 * Callers:
 *     sub_18010B8C0 @ 0x18010B8C0 (sub_18010B8C0.c)
 *     sub_1802729EC @ 0x1802729EC (sub_1802729EC.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180289FF0 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F2DA0 @ 0x1803F2DA0 (sub_1803F2DA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F20F4(__int64 a1, void **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = sub_1800B8AC0(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *v4 = off_1805E57E0;
    v4[1] = off_1805E5798;
    v4[2] = off_1805E57B8;
    *((_DWORD *)v4 + 6) = 1;
    v4[4] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805D22B0, &stru_18061F7A8, a2);
    sub_1803F2DA0(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
