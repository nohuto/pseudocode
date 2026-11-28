/*
 * XREFs of ?GetAttributesOf@CPCSettingsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69AA7F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPCSettingsFolder::GetAttributesOf(
        CPCSettingsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  *a4 &= 4u;
  if ( a2 == 1 && a3 )
    return 0;
  else
    return -2147024809;
}
