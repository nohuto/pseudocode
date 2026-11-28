/*
 * XREFs of ?_StopFade@CFadeTask@@AAEXH@Z @ 0x69CD6EFB
 * Callers:
 *     ?FadeRect@CFadeTask@@UAGJPBUtagRECT@@@Z @ 0x69CD6C20 (-FadeRect@CFadeTask@@UAGJPBUtagRECT@@@Z.c)
 *     ?_DoFade@CFadeTask@@AAEXXZ @ 0x69CD6D1D (-_DoFade@CFadeTask@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CFadeTask::_StopFade(CFadeTask *this, int a2)
{
  HDC v3; // eax
  HWND v4; // eax
  LPARAM v5; // [esp+0h] [ebp-8h]

  v3 = (HDC)*((_DWORD *)this + 7);
  if ( v3 )
  {
    if ( *((_DWORD *)this + 9) )
    {
      SelectObject(v3, *((HGDIOBJ *)this + 9));
      v3 = (HDC)*((_DWORD *)this + 7);
    }
    DeleteDC(v3);
    *((_DWORD *)this + 7) = 0;
  }
  if ( *((_DWORD *)this + 8) )
  {
    DeleteObject(*((HGDIOBJ *)this + 8));
    *((_DWORD *)this + 8) = 0;
  }
  v4 = (HWND)*((_DWORD *)this + 2);
  if ( v4 )
  {
    if ( a2 )
      SendMessageW(v4, 0x10u, 0LL, v5);
    else
      SendNotifyMessageW(v4, 0x10u, 0LL, v5);
    *((_DWORD *)this + 2) = 0;
  }
}
