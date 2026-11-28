/*
 * XREFs of ?FadeRect@CFadeTask@@UAGJPBUtagRECT@@@Z @ 0x69CD6C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopFade@CFadeTask@@AAEXH@Z @ 0x69CD6EFB (-_StopFade@CFadeTask@@AAEXH@Z.c)
 */

int __stdcall CFadeTask::FadeRect(CFadeTask *this, const struct tagRECT *a2)
{
  BOOL v2; // ebx
  HDC DC; // edi
  HDC v4; // eax
  HDC CompatibleDC; // eax
  HBITMAP CompatibleBitmap; // eax
  int x1; // [esp+Ch] [ebp-10h]
  int y1; // [esp+10h] [ebp-Ch]
  int v10; // [esp+14h] [ebp-8h]
  int cy; // [esp+18h] [ebp-4h]

  v2 = 0;
  *(struct tagRECT *)((char *)this + 12) = *a2;
  x1 = *((_DWORD *)this + 3);
  v10 = *((_DWORD *)this + 5) - x1;
  y1 = *((_DWORD *)this + 4);
  cy = *((_DWORD *)this + 6) - y1;
  DC = GetDC(0);
  if ( !DC )
    goto LABEL_8;
  v4 = (HDC)*((_DWORD *)this + 7);
  if ( v4 )
    goto LABEL_6;
  CompatibleDC = CreateCompatibleDC(DC);
  *((_DWORD *)this + 7) = CompatibleDC;
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(DC, v10, cy);
    *((_DWORD *)this + 8) = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      *((_DWORD *)this + 9) = SelectObject(*((HDC *)this + 7), CompatibleBitmap);
      v4 = (HDC)*((_DWORD *)this + 7);
LABEL_6:
      BitBlt(v4, 0, 0, v10, cy, DC, x1, y1, 0xCC0020u);
      v2 = SHCreateThread(CFadeTask::s_FadeThreadProc, this, 0, (LPTHREAD_START_ROUTINE)CFadeTask::s_FadeSyncProc);
    }
  }
  ReleaseDC(0, DC);
  if ( !v2 )
LABEL_8:
    CFadeTask::_StopFade(this, 0);
  return v2 ? 0 : -2147467259;
}
