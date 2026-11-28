/*
 * XREFs of FindCachedSharedSecurityByHashUnsafe @ 0x1C015ED78
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 * Callees:
 *     memcmp @ 0x1C0036880 (memcmp.c)
 */

_DWORD *__fastcall FindCachedSharedSecurityByHashUnsafe(__int64 a1, const void *a2, unsigned int a3, int a4)
{
  _DWORD *v4; // rbx

  v4 = *(_DWORD **)(a1 + 8LL * (a4 & 0x7F) + 3480);
  if ( v4 && v4[2] == a4 && (unsigned int)v4[6] - 20LL == a3 && !memcmp(v4 + 7, a2, a3) )
    return v4;
  else
    return 0LL;
}
