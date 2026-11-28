/*
 * XREFs of sub_1803C1A50 @ 0x1803C1A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010E960 @ 0x18010E960 (sub_18010E960.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803BFBBC @ 0x1803BFBBC (sub_1803BFBBC.c)
 *     sub_1803C1530 @ 0x1803C1530 (sub_1803C1530.c)
 */

__int64 __fastcall sub_1803C1A50(__int64 a1, IID *a2, void **a3)
{
  void *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x98uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    memset(v5, 0, 0x98uLL);
    v7 = sub_1803BFBBC(v6);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1803C1530(v7, a2, a3);
    sub_18010E960((volatile signed __int32 *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
