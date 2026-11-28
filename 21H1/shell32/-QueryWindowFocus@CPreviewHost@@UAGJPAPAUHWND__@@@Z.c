/*
 * XREFs of ?QueryWindowFocus@CPreviewHost@@UAGJPAPAUHWND__@@@Z @ 0x69C5A3F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateInstance@CQueryFocusParams@@SGJPAPAV1@@Z @ 0x69B91C73 (-CreateInstance@CQueryFocusParams@@SGJPAPAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UAGKXZ @ 0x69B91FE0 (-Release@CQueryFocusParams@@UAGKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE (-_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z.c)
 */

int __userpurge CPreviewHost::QueryWindowFocus@<eax>(int a1@<edi>, CPreviewHost *this, HWND *a3)
{
  int v3; // esi
  CQueryFocusParams *v4; // edi
  CQueryFocusParams *v6; // [esp+8h] [ebp-Ch] BYREF
  DWORD dwindex; // [esp+Ch] [ebp-8h] BYREF

  dwindex = (DWORD)this;
  v3 = 0;
  *a3 = 0;
  if ( *((_DWORD *)this + 7) )
  {
    v6 = 0;
    v3 = CQueryFocusParams::CreateInstance(&v6, a1);
    if ( v3 >= 0 )
    {
      v4 = v6;
      _InterlockedIncrement((volatile signed __int32 *)v6 + 4);
      v3 = CRichPreviewThreadData::_PostMessageToBGThread(
             *(CRichPreviewThreadData **)(dwindex + 28),
             0x407u,
             0,
             (int)v4);
      if ( v3 < 0 )
      {
        CQueryFocusParams::Release(v4);
      }
      else
      {
        v3 = CoWaitForMultipleHandles(0, 0x1388u, 1u, (LPHANDLE)v4 + 3, &dwindex);
        if ( v3 >= 0 )
        {
          v3 = *((_DWORD *)v4 + 2);
          *a3 = (HWND)*((_DWORD *)v4 + 1);
        }
      }
      CQueryFocusParams::Release(v4);
    }
  }
  return v3;
}
