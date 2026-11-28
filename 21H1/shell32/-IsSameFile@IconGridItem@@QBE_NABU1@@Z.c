/*
 * XREFs of ?IsSameFile@IconGridItem@@QBE_NABU1@@Z @ 0x699A7D6E
 * Callers:
 *     ?UpdateIconInternals@DesktopData@@AAEJPAUIconGridItem@@I@Z @ 0x699A7E55 (-UpdateIconInternals@DesktopData@@AAEJPAUIconGridItem@@I@Z.c)
 * Callees:
 *     ?IsSameFile@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z @ 0x699A7DA1 (-IsSameFile@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z.c)
 */

bool __thiscall IconGridItem::IsSameFile(IconGridItem *this, const struct IconGridItem *a2)
{
  return *((_DWORD *)this + 3)
      && *((_DWORD *)a2 + 3)
      && (unsigned __int8)IconGridItem::IsSameFile(
                            *((_DWORD *)this + 3),
                            *((_DWORD *)this + 4),
                            *((_DWORD *)a2 + 3),
                            *((_DWORD *)a2 + 4));
}
