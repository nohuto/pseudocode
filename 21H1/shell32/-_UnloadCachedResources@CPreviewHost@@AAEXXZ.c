/*
 * XREFs of ?_UnloadCachedResources@CPreviewHost@@AAEXXZ @ 0x69C5A70B
 * Callers:
 *     ?MsgWndProc@CPreviewHost@@CGJPAUHWND__@@IIJ@Z @ 0x698EE030 (-MsgWndProc@CPreviewHost@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?Release@CRichPreviewThreadData@@UAGKXZ @ 0x69C645A0 (-Release@CRichPreviewThreadData@@UAGKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE (-_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z.c)
 */

void __thiscall CPreviewHost::_UnloadCachedResources(CPreviewHost *this)
{
  int *v2; // eax
  int v3; // esi
  CRichPreviewThreadData *Ptr; // eax
  CRichPreviewThreadData *v5; // eax
  INT_PTR v6; // [esp-4h] [ebp-Ch]
  INT_PTR v7; // [esp-4h] [ebp-Ch]

  v2 = (int *)*((_DWORD *)this + 8);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    LODWORD(v6) = v3;
    if ( g_pfn_DPA_GetPtr(*((HDPA *)this + 8), v6) )
    {
      LODWORD(v6) = v3;
      if ( *((PVOID *)this + 7) != g_pfn_DPA_GetPtr(*((HDPA *)this + 8), v6) )
      {
        LODWORD(v6) = v3;
        Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*((HDPA *)this + 8), v6);
        CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0, 0);
        LODWORD(v7) = v3;
        v5 = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*((HDPA *)this + 8), v7);
        CRichPreviewThreadData::Release(v5);
        g_pfn_DPA_DeletePtr(*((HDPA *)this + 8), v3);
      }
    }
  }
}
