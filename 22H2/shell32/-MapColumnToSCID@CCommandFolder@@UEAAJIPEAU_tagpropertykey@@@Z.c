/*
 * XREFs of ?MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803F1790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandFolder::MapColumnToSCID(CCommandFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_1805F9548, 1u, a2, a3);
}
