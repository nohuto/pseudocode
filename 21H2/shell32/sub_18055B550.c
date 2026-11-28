/*
 * XREFs of sub_18055B550 @ 0x18055B550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180554A20 @ 0x180554A20 (sub_180554A20.c)
 *     sub_18055BD48 @ 0x18055BD48 (sub_18055BD48.c)
 *     sub_18055BE00 @ 0x18055BE00 (sub_18055BE00.c)
 *     sub_18055BE90 @ 0x18055BE90 (sub_18055BE90.c)
 */

__int64 __fastcall sub_18055B550(__int64 a1, IStream *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // edi

  v3 = sub_180554A20(a1, a2);
  *(_DWORD *)(a1 + 520) &= ~1u;
  v4 = v3;
  sub_180034C40((__int64 *)(a1 + 288));
  sub_18055BD48(a1 - 32);
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Internet Explorer\\Toolbar",
         L"SaveLinksOrder",
         0LL,
         0LL,
         0LL) )
  {
    sub_18055BE00(a1 + 72);
  }
  else
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"SaveLinksOrder");
    sub_18055BE90(a1 + 72);
  }
  return v4;
}
