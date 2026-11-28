/*
 * XREFs of ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UAGJPAH@Z @ 0x69B41FD0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CThumbnailsOrIconRegTreeItem::GetCheckState(CThumbnailsOrIconRegTreeItem *this, int *a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [esp+4h] [ebp-24h] BYREF

  SHGetSetSettings(&v3, 0x1000000u, 0);
  *a2 = (unsigned __int8)(~*((_BYTE *)&v3 + 28) & 0x10) >> 4;
  return 0;
}
