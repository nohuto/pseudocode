/*
 * XREFs of ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z @ 0x18035B820
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnailsOrIconRegTreeItem::GetCheckState(CThumbnailsOrIconRegTreeItem *this, int *a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-38h] BYREF

  SHGetSetSettings(&v4, 0x1000000u, 0);
  *a2 = (unsigned __int8)(~*((_BYTE *)&v4 + 28) & 0x10) >> 4;
  return 0LL;
}
