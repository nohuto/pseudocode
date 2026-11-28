/*
 * XREFs of ?SaveUseLinkPrefixCount@@YGXXZ @ 0x69A73A28
 * Callers:
 *     ?_BuildLinkName@@YGXPAGIPBG1H@Z @ 0x69A73BE4 (-_BuildLinkName@@YGXPAGIPBG1H@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall SaveUseLinkPrefixCount()
{
  int v0; // eax

  if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() >= 0 )
  {
    v0 = Global_WindowsStorage_iUseLinkPrefix();
    SKSetValueW(1, 0, L"link", 3, v0, 4);
  }
}
