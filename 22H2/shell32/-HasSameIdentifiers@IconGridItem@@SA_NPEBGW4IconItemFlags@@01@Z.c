/*
 * XREFs of ?HasSameIdentifiers@IconGridItem@@SA_NPEBGW4IconItemFlags@@01@Z @ 0x18001AE88
 * Callers:
 *     ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x18001AC90 (-RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z.c)
 *     ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z @ 0x18001AE38 (-IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z.c)
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x1805A533C (-DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IconGridItem::HasSameIdentifiers(const WCHAR *a1, int a2, const WCHAR *a3, int a4)
{
  char v4; // bl

  if ( a2 != a4 )
    return 0;
  v4 = 1;
  if ( CompareStringOrdinal(a1, -1, a3, -1, 1) != 2 )
    return 0;
  return v4;
}
