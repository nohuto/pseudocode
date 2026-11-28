/*
 * XREFs of sub_18009B38C @ 0x18009B38C
 * Callers:
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     SHELL32_PurgeSystemIcon_0 @ 0x18010A490 (SHELL32_PurgeSystemIcon_0.c)
 *     sub_18028FC04 @ 0x18028FC04 (sub_18028FC04.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

char __fastcall sub_18009B38C(int a1)
{
  int v2; // edi
  char v3; // bl
  int CachedImageIndexW; // eax
  int v6[136]; // [rsp+20h] [rbp-238h] BYREF

  memset(v6, 0, sizeof(v6));
  v2 = -1;
  v3 = 0;
  if ( (int)sub_18009BE90(0LL, v6) < 0 )
    CachedImageIndexW = -1;
  else
    CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v6[6], v6[5], 0);
  if ( a1 == CachedImageIndexW )
    return 1;
  memset(v6, 0, sizeof(v6));
  if ( (int)sub_18009BE90(3LL, v6) >= 0 )
    v2 = Shell_GetCachedImageIndexW((LPCWSTR)&v6[6], v6[5], 0);
  if ( a1 == v2 )
    return 1;
  return v3;
}
