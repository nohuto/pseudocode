/*
 * XREFs of UrlpFixupPostAcceptChar @ 0x1C0231A88
 * Callers:
 *     UrlpFeedAuthority @ 0x1C0231508 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C0231778 (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C02318E4 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x1C0232040 (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C014A8C0 (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1C014A908 (UrlpAcceptCharFastAndSlashAware.c)
 */

__int64 __fastcall UrlpFixupPostAcceptChar(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 v3; // cx

  if ( (*(_DWORD *)(a1 + 24) & 0x100) != 0 )
  {
    result = UrlpAcceptCharFast(37, a1);
    v3 = *(_WORD *)(a1 + 32);
    if ( v3 )
      result = UrlpAcceptCharFastAndSlashAware(v3, a1);
    *(_DWORD *)(a1 + 24) &= ~0x100u;
  }
  return result;
}
