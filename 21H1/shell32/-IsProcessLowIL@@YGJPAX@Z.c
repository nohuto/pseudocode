/*
 * XREFs of ?IsProcessLowIL@@YGJPAX@Z @ 0x698FBCBB
 * Callers:
 *     ?IsLowMICProcess@@YGHXZ @ 0x698FBCA8 (-IsLowMICProcess@@YGHXZ.c)
 * Callees:
 *     _GetTokenIL@8 @ 0x698FBD0A (_GetTokenIL@8.c)
 */

int __thiscall IsProcessLowIL(void *this)
{
  signed int TokenIL; // esi
  signed int LastError; // eax
  bool v4; // sf
  HANDLE TokenHandle; // [esp+Ch] [ebp-4h] BYREF

  if ( OpenProcessToken(this, 8u, &TokenHandle) )
  {
    TokenIL = GetTokenIL((int)TokenHandle);
    CloseHandle(TokenHandle);
  }
  else
  {
    LastError = GetLastError();
    TokenIL = LastError;
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      TokenIL = (unsigned __int16)LastError | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      return -2147467259;
  }
  if ( TokenIL >= 0 )
    return 0;
  return TokenIL;
}
