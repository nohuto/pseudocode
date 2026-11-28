/*
 * XREFs of ?EnumConnectionPoints@CExplorerBrowser@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69AAF320
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPAPAUIEnumConnectionPoints@@KZZ @ 0x69CBC7E5 (-CreateInstance_IEnumConnectionPoints@@YAJPAPAUIEnumConnectionPoints@@KZZ.c)
 */

int __stdcall CExplorerBrowser::EnumConnectionPoints(CExplorerBrowser *this, struct IEnumConnectionPoints **a2)
{
  return CreateInstance_IEnumConnectionPoints(a2, 1u, (char *)this + 220);
}
