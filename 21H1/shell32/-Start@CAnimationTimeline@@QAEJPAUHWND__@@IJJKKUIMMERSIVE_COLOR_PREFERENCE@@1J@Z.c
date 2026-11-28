/*
 * XREFs of ?Start@CAnimationTimeline@@QAEJPAUHWND__@@IJJKKUIMMERSIVE_COLOR_PREFERENCE@@1J@Z @ 0x69C905E6
 * Callers:
 *     ?BeginFade@CAnimatedWallpaperWindow@@UAGJEEK@Z @ 0x69C90250 (-BeginFade@CAnimatedWallpaperWindow@@UAGJEEK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CAnimationTimeline::Start(
        _DWORD *this,
        HWND hWnd,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12)
{
  signed int v12; // esi
  int v14; // ecx
  unsigned int v15; // esi
  int v16; // eax
  signed int LastError; // eax
  bool v18; // sf
  UINT_PTR v20; // [esp-Ch] [ebp-18h]
  void (__cdecl *v21)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-Ch]

  v12 = abs32(a4 - a5);
  v14 = 10;
  if ( (unsigned int)(a8 / v12) >= 0xA )
    v14 = a8 / v12;
  v15 = 0;
  HIDWORD(v20) = v14;
  LODWORD(v20) = 100;
  v16 = SetTimer(hWnd, v20, 0, v21);
  *this = v16;
  if ( v16 )
  {
    this[5] = a5;
    this[4] = a4;
    this[6] = a6;
    this[7] = a7;
    this[8] = a9;
    this[9] = a10;
    this[10] = a11;
    this[11] = a12;
    this[12] = a8;
    this[14] = hWnd;
    *((_QWORD *)this + 1) = GetTickCount64();
    this[13] = 0;
  }
  else
  {
    LastError = GetLastError();
    v15 = LastError;
    v18 = LastError < 0;
    if ( LastError > 0 )
    {
      v15 = (unsigned __int16)LastError | 0x80070000;
      v18 = 1;
    }
    if ( !v18 )
      return -2147467259;
  }
  return v15;
}
