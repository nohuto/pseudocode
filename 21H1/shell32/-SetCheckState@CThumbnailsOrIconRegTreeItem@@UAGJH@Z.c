/*
 * XREFs of ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UAGJH@Z @ 0x69B421E0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CThumbnailsOrIconRegTreeItem::SetCheckState(CThumbnailsOrIconRegTreeItem *this, int a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [esp+4h] [ebp-24h] BYREF

  *((_DWORD *)&v3 + 7) = *((_DWORD *)&v3 + 7) & 0xFFFFFFEF | (a2 != 0 ? 0 : 16);
  SHGetSetSettings(&v3, 0x1000000u, 1);
  return 0;
}
