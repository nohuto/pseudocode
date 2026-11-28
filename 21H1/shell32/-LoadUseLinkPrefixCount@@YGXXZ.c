/*
 * XREFs of ?LoadUseLinkPrefixCount@@YGXXZ @ 0x69A735DC
 * Callers:
 *     ?_BuildLinkName@@YGXPAGIPBG1H@Z @ 0x69A73BE4 (-_BuildLinkName@@YGXPAGIPBG1H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall LoadUseLinkPrefixCount()
{
  int v0; // eax
  int v1; // [esp+4h] [ebp-8h] BYREF

  if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() < 0 )
  {
    v1 = 4;
    v0 = Global_WindowsStorage_iUseLinkPrefix();
    if ( (int)SKGetValueW(1, 0, L"link", 0, v0, &v1) < 0 || *(int *)Global_WindowsStorage_iUseLinkPrefix() < 0 )
      *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() = 20;
  }
}
