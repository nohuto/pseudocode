/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180093294
 * Callers:
 *     BindCtx_AddObjectParam @ 0x1800487D4 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_1 @ 0x18009321C (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x1801E9788 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x180225A90 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x18024FFEC (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x18027D3B4 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x1802955E8 (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802CE55C (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x180346C14 (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x180361CE8 (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x18037B82C (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x1803ABC4C (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x1803CD3C4 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x1803E096C (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x18041F35C (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x18043AE30 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x18047CBF0 (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x1804A955C (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x1804DFD2C (BindCtx_AddObjectParam_18.c)
 *     BindCtx_AddObjectParam_19 @ 0x1805360B4 (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x180541128 (BindCtx_AddObjectParam_20.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800932C0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **a1)
{
  CDummyUnknown *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CDummyUnknown::Release(v1);
  return (int)v1;
}
