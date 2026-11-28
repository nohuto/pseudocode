/*
 * XREFs of CHyperlinkPropertyControl_CreateInstance @ 0x180314A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x1800288B0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x18030F52C (--0CHyperlinkPropertyControl@@QEAA@XZ.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803106B0 (-QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CHyperlinkPropertyControl *v6; // rax
  CHyperlinkPropertyControl *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CHyperlinkPropertyControl *)operator new(0x178uLL);
  if ( v6 )
    v7 = CHyperlinkPropertyControl::CHyperlinkPropertyControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CHyperlinkPropertyControl::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
