/*
 * XREFs of ?QueryStatus@CBaseBar@@UAGJPBU_GUID@@KQAU_tagOLECMD@@PAU_tagOLECMDTEXT@@@Z @ 0x69CDC100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::QueryStatus(
        CBaseBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _tagOLECMD *const a4,
        struct _tagOLECMDTEXT *a5)
{
  return MayQSForward(*((_DWORD *)this + 9), 1, a2, a3, a4, a5);
}
