/*
 * XREFs of ?GetThumbnailHandler@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69AA85A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69AAA014 (-_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CPCSettingsFolder::GetThumbnailHandler(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CPCSettingsFolder::_GetItemIcon((CPCSettingsFolder *)((char *)this - 20), a2, a4, a5);
}
