/*
 * XREFs of ?_StopFade@CFadeTask@@AEAAXH@Z @ 0x18055EA18
 * Callers:
 *     ?FadeRect@CFadeTask@@UEAAJPEBUtagRECT@@@Z @ 0x18055E5D0 (-FadeRect@CFadeTask@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x18055E750 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFadeTask::_StopFade(CFadeTask *this, int a2)
{
  HDC v4; // rcx
  void *v5; // rdx
  void *v6; // rcx
  HWND v7; // rcx

  v4 = (HDC)*((_QWORD *)this + 5);
  if ( v4 )
  {
    v5 = (void *)*((_QWORD *)this + 7);
    if ( v5 )
    {
      SelectObject(v4, v5);
      v4 = (HDC)*((_QWORD *)this + 5);
    }
    DeleteDC(v4);
    *((_QWORD *)this + 5) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    DeleteObject(v6);
    *((_QWORD *)this + 6) = 0LL;
  }
  v7 = (HWND)*((_QWORD *)this + 2);
  if ( v7 )
  {
    if ( a2 )
      SendMessageW(v7, 0x10u, 0LL, 0LL);
    else
      SendNotifyMessageW(v7, 0x10u, 0LL, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
