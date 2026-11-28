/*
 * XREFs of sub_180359F0C @ 0x180359F0C
 * Callers:
 *     sub_180359870 @ 0x180359870 (sub_180359870.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035A550 @ 0x18035A550 (sub_18035A550.c)
 */

__int64 __fastcall sub_180359F0C(__int64 (__fastcall ***a1)(_QWORD, const IID *, char *), __int64 a2, void **a3)
{
  HRESULT v5; // edi
  char *v6; // rbx

  v5 = -2147024882;
  v6 = (char *)sub_1800B8AC0(0x20uLL);
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &off_1805CBBC8;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = (**a1)(a1, &stru_18061F048, v6 + 24);
    if ( v5 >= 0 )
      v5 = QISearch(v6, &stru_1805D1780, &stru_180632948, a3);
    sub_18035A550(v6);
  }
  return (unsigned int)v5;
}
