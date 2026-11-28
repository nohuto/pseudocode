/*
 * XREFs of ?GetViewOptionsForDispatch@@YGKXZ @ 0x69CC622D
 * Callers:
 *     ?get_ViewOptions@CShellFolderView@@UAGJPAJ@Z @ 0x69CC6DD0 (-get_ViewOptions@CShellFolderView@@UAGJPAJ@Z.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall GetViewOptionsForDispatch()
{
  int result; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v1; // [esp+4h] [ebp-24h] BYREF

  memset(&v1, 0, sizeof(v1));
  SHGetSetSettings(&v1, 0x4ABu, 0);
  result = *(_BYTE *)&v1 & 1;
  if ( (*(_BYTE *)&v1 & 2) != 0 )
    result |= 2u;
  if ( (*(_BYTE *)&v1 & 0x10) != 0 )
    result |= 8u;
  if ( (*(_BYTE *)&v1 & 8) != 0 )
    result |= 0x20u;
  if ( (*(_BYTE *)&v1 & 0x20) != 0 )
    result |= 0x80u;
  if ( *(_BYTE *)&v1 < 0 )
    return result | 0x40;
  return result;
}
