/*
 * XREFs of sub_1801D8BAC @ 0x1801D8BAC
 * Callers:
 *     sub_18046745C @ 0x18046745C (sub_18046745C.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 */

__int64 __fastcall sub_1801D8BAC(const WCHAR *dwItem1, const WCHAR *dwItem2, LONG wEventId)
{
  __int64 v3; // rax
  unsigned int v7; // ebx

  v3 = -1LL;
  do
    ++v3;
  while ( dwItem2[v3] );
  if ( (unsigned __int64)(v3 + 12) > 0x104 && (GetFileAttributesW(dwItem1) & 0x10) != 0 )
  {
    SetLastError(0xCEu);
    return 0;
  }
  else
  {
    v7 = MoveFileExW(dwItem1, dwItem2, 2u);
    if ( v7 && wEventId && !(unsigned int)SHCORE_284() )
      SHChangeNotify(wEventId, 5u, dwItem1, dwItem2);
  }
  return v7;
}
