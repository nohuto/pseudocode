/*
 * XREFs of ?_SavePattern@CActiveDesktop@@AAEJK@Z @ 0x69C758FC
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AAEJK@Z @ 0x69C75954 (-_SaveSettings@CActiveDesktop@@AAEJK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CActiveDesktop::_SavePattern(CActiveDesktop *this, unsigned int a2)
{
  unsigned int v2; // esi
  signed int LastError; // eax
  bool v4; // sf

  v2 = 0;
  if ( *((_DWORD *)this + 271)
    && !SystemParametersInfoW(0x15u, 0, (char *)this + 544, ~(unsigned __int8)(a2 >> 5) & 2 | 1) )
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
