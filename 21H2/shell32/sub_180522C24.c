/*
 * XREFs of sub_180522C24 @ 0x180522C24
 * Callers:
 *     sub_18051BD30 @ 0x18051BD30 (sub_18051BD30.c)
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180522590 @ 0x180522590 (sub_180522590.c)
 */

__int64 __fastcall sub_180522C24(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &off_1805CF758;
    v5[2] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805D3208, &stru_180637EA8, a3);
    sub_180522590(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
