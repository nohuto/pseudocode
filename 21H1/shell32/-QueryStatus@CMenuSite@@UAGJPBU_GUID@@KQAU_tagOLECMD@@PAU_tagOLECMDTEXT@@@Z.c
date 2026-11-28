/*
 * XREFs of ?QueryStatus@CMenuSite@@UAGJPBU_GUID@@KQAU_tagOLECMD@@PAU_tagOLECMDTEXT@@@Z @ 0x69CD0EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::QueryStatus(
        CMenuSite *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _tagOLECMD *const a4,
        struct _tagOLECMDTEXT *a5)
{
  return IUnknown_QueryStatus(*((_DWORD *)this + 7), a2, a3, a4, a5);
}
