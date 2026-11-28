/*
 * XREFs of SHChangeNotification_Lock @ 0x18004FB90
 * Callers:
 *     sub_18004A050 @ 0x18004A050 (sub_18004A050.c)
 *     sub_180057E60 @ 0x180057E60 (sub_180057E60.c)
 *     sub_18029EE54 @ 0x18029EE54 (sub_18029EE54.c)
 *     sub_1803D13B0 @ 0x1803D13B0 (sub_1803D13B0.c)
 *     sub_1803E36F0 @ 0x1803E36F0 (sub_1803E36F0.c)
 *     sub_1804A6324 @ 0x1804A6324 (sub_1804A6324.c)
 * Callees:
 *     sub_180055174 @ 0x180055174 (sub_180055174.c)
 */

HANDLE __stdcall SHChangeNotification_Lock(HANDLE hChange, DWORD dwProcId, LPITEMIDLIST **pppidl, LONG *plEvent)
{
  LONG v8; // eax

  if ( dwProcId != 3 )
    hChange = (HANDLE)sub_180055174();
  v8 = 0;
  if ( pppidl )
    *pppidl = (LPITEMIDLIST *)(((unsigned __int64)hChange + 8) & -(__int64)(hChange != 0LL));
  if ( plEvent )
  {
    if ( hChange )
      v8 = *(_DWORD *)(*((_QWORD *)hChange + 3) + 12LL);
    *plEvent = v8;
  }
  if ( dwProcId == 3 )
    return HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT;
  return hChange;
}
