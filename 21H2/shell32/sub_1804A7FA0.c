/*
 * XREFs of sub_1804A7FA0 @ 0x1804A7FA0
 * Callers:
 *     sub_1804A8050 @ 0x1804A8050 (sub_1804A8050.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804A80B0 @ 0x1804A80B0 (sub_1804A80B0.c)
 */

__int64 __fastcall sub_1804A7FA0(__int64 a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  if ( SHGetIDListFromObject(*(IUnknown **)(a1 + 24), &ppidl) >= 0 )
  {
    ppv = 0LL;
    if ( SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &stru_180620988, &ppv) >= 0 )
      sub_1804A80B0(a1, ppv, 0LL);
    CoTaskMemFree(ppidl);
    sub_1800056F0((__int64 *)&ppv);
  }
  *(_BYTE *)(a1 + 44) = 0;
  return 0LL;
}
