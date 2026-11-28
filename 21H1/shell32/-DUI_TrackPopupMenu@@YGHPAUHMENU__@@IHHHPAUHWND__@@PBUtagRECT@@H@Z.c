/*
 * XREFs of ?DUI_TrackPopupMenu@@YGHPAUHMENU__@@IHHHPAUHWND__@@PBUtagRECT@@H@Z @ 0x69CB7E43
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A439A0 (-OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z @ 0x69BF32E6 (-_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __userpurge DUI_TrackPopupMenu@<eax>(
        int a1@<edx>,
        HMENU a2@<ecx>,
        HMENU x,
        unsigned int y,
        int a5,
        HWND hWnd,
        int a7,
        HWND a8,
        const struct tagRECT *a9,
        int a10)
{
  unsigned int v11; // esi
  int SystemMetrics; // eax
  int v13; // eax

  v11 = a1 & 0xFFFF7FF7;
  SystemMetrics = GetSystemMetrics(40);
  if ( a8 )
    v13 = SystemMetrics != 0 ? 0x8000 : 32776;
  else
    v13 = SystemMetrics != 0 ? 8 : 0;
  return TrackPopupMenu(a2, v13 | v11, (int)x, y, 0, hWnd, 0);
}
