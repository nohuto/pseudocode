/*
 * XREFs of sub_1804EB54C @ 0x1804EB54C
 * Callers:
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_1804EB488 @ 0x1804EB488 (sub_1804EB488.c)
 */

__int64 __fastcall sub_1804EB54C(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(a2, L"Folder") )
    LOBYTE(v3) = (unsigned int)sub_1804EB488(a1, 4u) == 0;
  return v3;
}
