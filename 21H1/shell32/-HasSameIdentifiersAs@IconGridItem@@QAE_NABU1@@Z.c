/*
 * XREFs of ?HasSameIdentifiersAs@IconGridItem@@QAE_NABU1@@Z @ 0x699A77F0
 * Callers:
 *     ?RemoveDuplicates@DesktopData@@CGJPAPAUIconGridItem@@I0I@Z @ 0x6997A114 (-RemoveDuplicates@DesktopData@@CGJPAPAUIconGridItem@@I0I@Z.c)
 *     ?DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z @ 0x69D0CB9B (-DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z.c)
 * Callees:
 *     ?HasSameIdentifiers@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z @ 0x699A77C5 (-HasSameIdentifiers@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z.c)
 */

char __thiscall IconGridItem::HasSameIdentifiersAs(IconGridItem *this, const struct IconGridItem *a2)
{
  return IconGridItem::HasSameIdentifiers(
           *((const WCHAR **)this + 3),
           *((_DWORD *)this + 4),
           *((const WCHAR **)a2 + 3),
           *((_DWORD *)a2 + 4));
}
