/*
 * XREFs of ?Unload@CPreviewHost@@UAGJXZ @ 0x69C5A4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRichPreviewThreadData@@UAGKXZ @ 0x69C645A0 (-Release@CRichPreviewThreadData@@UAGKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE (-_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z.c)
 */

int __stdcall CPreviewHost::Unload(CPreviewHost *this)
{
  int v1; // edi
  CRichPreviewThreadData *v2; // ecx
  HWND v3; // eax
  CRichPreviewThreadData *v4; // eax

  v1 = 0;
  v2 = (CRichPreviewThreadData *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 6) = *((_DWORD *)this + 5);
  if ( v2 )
  {
    v3 = (HWND)*((_DWORD *)v2 + 6);
    if ( v3 )
    {
      ShowWindow(v3, 0);
      v2 = (CRichPreviewThreadData *)*((_DWORD *)this + 7);
    }
    v1 = CRichPreviewThreadData::_PostMessageToBGThread(v2, 0x404u, 0, 0);
    v4 = (CRichPreviewThreadData *)*((_DWORD *)this + 7);
    *((_DWORD *)this + 7) = 0;
    if ( v4 )
      CRichPreviewThreadData::Release(v4);
  }
  return v1;
}
