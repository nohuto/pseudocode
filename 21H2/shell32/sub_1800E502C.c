/*
 * XREFs of sub_1800E502C @ 0x1800E502C
 * Callers:
 *     sub_1800E4E58 @ 0x1800E4E58 (sub_1800E4E58.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800E50E0 @ 0x1800E50E0 (sub_1800E50E0.c)
 *     sub_1800E5150 @ 0x1800E5150 (sub_1800E5150.c)
 *     sub_18010BE78 @ 0x18010BE78 (sub_18010BE78.c)
 */

__int64 __fastcall sub_1800E502C(HANDLE hSourceHandle, __int64 a2, void **a3)
{
  int v5; // edi
  IUnknown *v6; // rax
  IUnknown *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (IUnknown *)sub_1800B8AC0(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2].lpVtbl = 0LL;
    v6->lpVtbl = (struct IUnknownVtbl *)&off_1805ADBD0;
    LODWORD(v6[1].lpVtbl) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_18010BE78(hSourceHandle, (LPHANDLE)&v7[2].lpVtbl);
    if ( v5 >= 0 )
      v5 = sub_1800E5150(v7, (IID *)&stru_180617CE0, a3);
    sub_1800E50E0(v7);
  }
  return (unsigned int)v5;
}
