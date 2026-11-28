/*
 * XREFs of sub_180296DD8 @ 0x180296DD8
 * Callers:
 *     sub_180007270 @ 0x180007270 (sub_180007270.c)
 *     sub_1801EBE08 @ 0x1801EBE08 (sub_1801EBE08.c)
 *     sub_1801ECCE0 @ 0x1801ECCE0 (sub_1801ECCE0.c)
 *     sub_1801EFFF0 @ 0x1801EFFF0 (sub_1801EFFF0.c)
 *     sub_1801F49EC @ 0x1801F49EC (sub_1801F49EC.c)
 *     sub_1801F5F30 @ 0x1801F5F30 (sub_1801F5F30.c)
 *     sub_1801F5FB4 @ 0x1801F5FB4 (sub_1801F5FB4.c)
 *     sub_1801F6020 @ 0x1801F6020 (sub_1801F6020.c)
 *     SHObjectProperties @ 0x18022D3B0 (SHObjectProperties.c)
 *     sub_180241964 @ 0x180241964 (sub_180241964.c)
 *     sub_180287950 @ 0x180287950 (sub_180287950.c)
 *     ILCreateFromPathA @ 0x180296D50 (ILCreateFromPathA.c)
 *     ILCreateFromPathW @ 0x180296E80 (ILCreateFromPathW.c)
 *     SHILCreateFromPath @ 0x180297350 (SHILCreateFromPath.c)
 *     sub_1802DB070 @ 0x1802DB070 (sub_1802DB070.c)
 *     sub_18038CCE0 @ 0x18038CCE0 (sub_18038CCE0.c)
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 *     sub_1803CC820 @ 0x1803CC820 (sub_1803CC820.c)
 *     sub_1803CD460 @ 0x1803CD460 (sub_1803CD460.c)
 *     sub_18044B230 @ 0x18044B230 (sub_18044B230.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_1804BC308 @ 0x1804BC308 (sub_1804BC308.c)
 *     sub_1804CAE7C @ 0x1804CAE7C (sub_1804CAE7C.c)
 *     sub_1804DD07C @ 0x1804DD07C (sub_1804DD07C.c)
 *     sub_1804DF1F0 @ 0x1804DF1F0 (sub_1804DF1F0.c)
 *     sub_1804DFB64 @ 0x1804DFB64 (sub_1804DFB64.c)
 *     sub_180556330 @ 0x180556330 (sub_180556330.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180296B04 @ 0x180296B04 (sub_180296B04.c)
 */

__int64 __fastcall sub_180296DD8(PCWSTR pszName, __int64 a2, int a3, LPITEMIDLIST *a4, SFGAOF *psfgaoOut)
{
  SFGAOF v5; // ebx
  int v8; // esi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  *a4 = 0LL;
  pbc = 0LL;
  v8 = sub_180296B04((__int64)pszName, a3, &pbc);
  if ( v8 >= 0 )
  {
    if ( psfgaoOut )
      v5 = *psfgaoOut;
    v8 = SHParseDisplayName(pszName, pbc, a4, v5, psfgaoOut);
  }
  sub_1800056F0((__int64 *)&pbc);
  return (unsigned int)v8;
}
