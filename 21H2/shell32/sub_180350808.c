/*
 * XREFs of sub_180350808 @ 0x180350808
 * Callers:
 *     sub_180354658 @ 0x180354658 (sub_180354658.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180352690 @ 0x180352690 (sub_180352690.c)
 *     sub_180352880 @ 0x180352880 (sub_180352880.c)
 */

__int64 __fastcall sub_180350808(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  IUnknown *v7; // rbx
  int v8; // eax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)sub_1800B8AC0(0x28uLL);
  v7 = (IUnknown *)v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &off_1805CBBA0;
    *(_OWORD *)(v6 + 12) = *(_OWORD *)a1;
    v8 = *(_DWORD *)(a1 + 16);
    v7[4].lpVtbl = 0LL;
    HIDWORD(v7[3].lpVtbl) = v8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_180352690(v7, (IID *)&stru_18061F450, a3);
    sub_180352880(v7);
  }
  return v5;
}
