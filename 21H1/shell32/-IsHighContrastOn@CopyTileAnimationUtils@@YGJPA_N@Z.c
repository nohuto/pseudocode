/*
 * XREFs of ?IsHighContrastOn@CopyTileAnimationUtils@@YGJPA_N@Z @ 0x69C20676
 * Callers:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YGJPA_N@Z @ 0x69C20189 (-CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YGJPA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CopyTileAnimationUtils::IsHighContrastOn(_BYTE *ecx0)
{
  unsigned int v2; // esi
  signed int LastError; // eax
  bool v4; // sf
  int pvParam; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+Ch] [ebp-Ch]
  int v8; // [esp+10h] [ebp-8h]

  v2 = 0;
  pvParam = 12;
  v7 = 0;
  v8 = 0;
  if ( SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) )
  {
    *ecx0 = v7 & 1;
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      return -2147467259;
  }
  return v2;
}
