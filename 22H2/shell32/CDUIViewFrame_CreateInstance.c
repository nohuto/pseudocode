/*
 * XREFs of CDUIViewFrame_CreateInstance @ 0x1800DA540
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x1800DA5F0 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 *     ??0CDUIViewFrame@@QEAA@XZ @ 0x1800DA624 (--0CDUIViewFrame@@QEAA@XZ.c)
 */

__int64 __fastcall CDUIViewFrame_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CDUIViewFrame *v6; // rax
  CDUIViewFrame *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDUIViewFrame *)operator new(0x170uLL);
  if ( v6 )
    v7 = CDUIViewFrame::CDUIViewFrame(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805C4840, a2, a3);
    CDUIViewFrame::Release(v7);
  }
  return v5;
}
