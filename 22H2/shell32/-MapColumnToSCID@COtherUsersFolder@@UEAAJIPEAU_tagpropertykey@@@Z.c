/*
 * XREFs of ?MapColumnToSCID@COtherUsersFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803897E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COtherUsersFolder::MapColumnToSCID(
        COtherUsersFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_1805F8BE0, 1u, a2, a3);
}
