/*
 * XREFs of sub_180315BB0 @ 0x180315BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012020 @ 0x180012020 (sub_180012020.c)
 *     sub_180020160 @ 0x180020160 (sub_180020160.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803107B8 @ 0x1803107B8 (sub_1803107B8.c)
 */

__int64 __fastcall sub_180315BB0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  volatile signed __int32 *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x170uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x170uLL);
    v8 = (volatile signed __int32 *)sub_1803107B8(v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v5 = sub_180012020((__int64)v8, a2, a3);
    sub_180020160(v8);
  }
  return v5;
}
