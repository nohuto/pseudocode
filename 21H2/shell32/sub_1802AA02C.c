/*
 * XREFs of sub_1802AA02C @ 0x1802AA02C
 * Callers:
 *     sub_1802AC438 @ 0x1802AC438 (sub_1802AC438.c)
 *     sub_1802AD444 @ 0x1802AD444 (sub_1802AD444.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 */

HRESULT __fastcall sub_1802AA02C(ITEMIDLIST *Src, KNOWNFOLDERID *rfid, LPITEMIDLIST *ppidl)
{
  HRESULT result; // eax

  if ( !Src )
    return SHGetKnownFolderIDList_0(rfid, 0, 0LL, ppidl);
  result = sub_18009E470(Src, (__int64)rfid, 31, ppidl);
  if ( result < 0 )
    return sub_1800358A8((char *)Src, ppidl);
  return result;
}
