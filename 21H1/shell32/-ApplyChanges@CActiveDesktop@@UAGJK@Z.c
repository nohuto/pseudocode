/*
 * XREFs of ?ApplyChanges@CActiveDesktop@@UAGJK@Z @ 0x69C74FA0
 * Callers:
 *     ?SetScheme@CActiveDesktop@@UAGJPBGK@Z @ 0x69C75370 (-SetScheme@CActiveDesktop@@UAGJPBGK@Z.c)
 * Callees:
 *     ?_SaveSettings@CActiveDesktop@@AAEJK@Z @ 0x69C75954 (-_SaveSettings@CActiveDesktop@@AAEJK@Z.c)
 */

int __stdcall CActiveDesktop::ApplyChanges(CActiveDesktop *this, unsigned int a2)
{
  if ( (a2 & 8) != 0 )
  {
    *((_DWORD *)this + 270) = 1;
    *((_DWORD *)this + 271) = 1;
    *((_DWORD *)this + 272) = 1;
  }
  return CActiveDesktop::_SaveSettings(this, a2);
}
