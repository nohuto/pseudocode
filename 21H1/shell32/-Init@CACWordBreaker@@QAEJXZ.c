/*
 * XREFs of ?Init@CACWordBreaker@@QAEJXZ @ 0x69C553A0
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z @ 0x69A5DBB8 (-GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CACWordBreaker::Init(CACWordBreaker *this)
{
  int v2; // esi
  unsigned __int16 KeyboardLayout; // ax

  v2 = -2147024882;
  if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 3, 5) )
  {
    KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
    return GetCachedWordBreakerFromLCID((void *)KeyboardLayout, KeyboardLayout, KeyboardLayout, (_DWORD *)this + 2);
  }
  return v2;
}
