/*
 * XREFs of sub_180352B3C @ 0x180352B3C
 * Callers:
 *     sub_1803521D0 @ 0x1803521D0 (sub_1803521D0.c)
 *     sub_180356304 @ 0x180356304 (sub_180356304.c)
 *     sub_1803581BC @ 0x1803581BC (sub_1803581BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180352B3C(__int64 a1)
{
  BOOL BoolUSValueW; // eax
  unsigned int v3; // ecx

  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\ExplorerAutoComplete",
                   L"DisableMultiValueComplete",
                   0,
                   0);
  v3 = 0;
  if ( (*(_BYTE *)(a1 + 704) & 0x20) != 0 || BoolUSValueW )
    return 1;
  return v3;
}
