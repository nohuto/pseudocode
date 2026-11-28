/*
 * XREFs of ?MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804CC6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserFolder::MapColumnToSCID(
        CHomeGroupUserFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_1805FC6A0, 1u, a2, a3);
}
