/*
 * XREFs of SHChangeNotification_Unlock @ 0x180056190
 * Callers:
 *     sub_18004A050 @ 0x18004A050 (sub_18004A050.c)
 *     sub_180057E60 @ 0x180057E60 (sub_180057E60.c)
 *     sub_18029EE54 @ 0x18029EE54 (sub_18029EE54.c)
 *     sub_1803D13B0 @ 0x1803D13B0 (sub_1803D13B0.c)
 *     sub_1803E36F0 @ 0x1803E36F0 (sub_1803E36F0.c)
 *     sub_1804A6324 @ 0x1804A6324 (sub_1804A6324.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall SHChangeNotification_Unlock(HANDLE hLock)
{
  _QWORD *v1; // rax

  v1 = 0LL;
  if ( hLock != HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT )
    v1 = hLock;
  if ( v1 )
    return sub_18005500C(v1);
  else
    return 1;
}
