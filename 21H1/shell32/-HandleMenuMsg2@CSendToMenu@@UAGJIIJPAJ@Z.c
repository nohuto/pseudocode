/*
 * XREFs of ?HandleMenuMsg2@CSendToMenu@@UAGJIIJPAJ@Z @ 0x69C6C9F0
 * Callers:
 *     ?HandleMenuMsg@CSendToMenu@@UAGJIIJ@Z @ 0x69C6CA30 (-HandleMenuMsg@CSendToMenu@@UAGJIIJ@Z.c)
 * Callees:
 *     ?_InitMenuPopup@CSendToMenu@@AAEJXZ @ 0x69C6D96E (-_InitMenuPopup@CSendToMenu@@AAEJXZ.c)
 */

int __stdcall CSendToMenu::HandleMenuMsg2(CSendToMenu *this, unsigned int a2, unsigned int a3, int a4, int *a5)
{
  int result; // eax

  if ( a2 == 279 )
  {
    if ( !*((_DWORD *)this + 8) )
    {
      *((_DWORD *)this + 8) = 1;
      CSendToMenu::_InitMenuPopup((CSendToMenu *)((char *)this - 8));
    }
    result = 0;
  }
  else
  {
    result = -2147467263;
  }
  if ( a5 )
    *a5 = 0;
  return result;
}
