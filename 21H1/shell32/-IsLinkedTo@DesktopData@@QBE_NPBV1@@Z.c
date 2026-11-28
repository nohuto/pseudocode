/*
 * XREFs of ?IsLinkedTo@DesktopData@@QBE_NPBV1@@Z @ 0x69D0D18B
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z @ 0x6994EA5B (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QBEJPBVDesktopData@@PA_N@Z @ 0x69D0C4E4 (-IsDesktopLinkTarget@DesktopDictionary@@QBEJPBVDesktopData@@PA_N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall DesktopData::IsLinkedTo(DesktopData *this, const struct DesktopData *a2)
{
  const struct DesktopData *v2; // eax

  v2 = (const struct DesktopData *)*((_DWORD *)this + 13);
  return v2 && v2 == a2;
}
