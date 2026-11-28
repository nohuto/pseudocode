/*
 * XREFs of ?DoPreview@CPreviewHost@@UAGJXZ @ 0x69C5A260
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE (-_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z.c)
 */

int __stdcall CPreviewHost::DoPreview(CPreviewHost *this)
{
  int v1; // edx
  CRichPreviewThreadData *v2; // ecx

  v1 = -2147418113;
  v2 = (CRichPreviewThreadData *)*((_DWORD *)this + 7);
  if ( v2 )
    return CRichPreviewThreadData::_PostMessageToBGThread(v2, 0x403u, 0, 0);
  return v1;
}
