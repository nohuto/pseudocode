/*
 * XREFs of ?WindowSized@CPreviewHost@@UAGJXZ @ 0x69C5A520
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE (-_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z.c)
 */

unsigned int __userpurge CPreviewHost::WindowSized@<eax>(int a1@<edi>, CPreviewHost *this)
{
  unsigned int v2; // esi
  int i; // edi
  struct _DPA *v4; // eax
  int v5; // ecx
  CRichPreviewThreadData *Ptr; // eax
  signed int LastError; // eax
  bool v8; // sf
  INT_PTR v10; // [esp-8h] [ebp-24h]
  tagRECT Rect; // [esp+8h] [ebp-14h] BYREF

  if ( GetClientRect(*((HWND *)this + 10), &Rect) )
  {
    v2 = 0;
    HIDWORD(v10) = a1;
    for ( i = 0; ; ++i )
    {
      v4 = (struct _DPA *)*((_DWORD *)this + 8);
      v5 = v4 ? *(_DWORD *)v4 : 0;
      if ( i >= v5 )
        break;
      LODWORD(v10) = i;
      if ( g_pfn_DPA_GetPtr(v4, v10) )
      {
        LODWORD(v10) = i;
        Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*((HDPA *)this + 8), v10);
        CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x405u, 0, 0);
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      return -2147467259;
  }
  return v2;
}
