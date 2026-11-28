/*
 * XREFs of sub_18005500C @ 0x18005500C
 * Callers:
 *     sub_180054F50 @ 0x180054F50 (sub_180054F50.c)
 *     SHChangeNotification_Unlock @ 0x180056190 (SHChangeNotification_Unlock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005500C(_QWORD *hMem)
{
  unsigned int v2; // ebx

  v2 = SHCORE_186(hMem[3]);
  LocalFree(hMem);
  return v2;
}
