/*
 * XREFs of ?_Initialize@CHomeGroupUserGroupedAutoList@@AAEJPAUITopViewDescription@@ABU_GUID@@PAUIShellItem@@@Z @ 0x69C49525
 * Callers:
 *     ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SGJPAUITopViewDescription@@ABU_GUID@@PAUIShellItem@@1PAPAX@Z @ 0x69C4976D (-s_CreateInstance@CHomeGroupUserGroupedAutoList@@SGJPAUITopViewDescription@@ABU_GUID@@PAUIShellI.c)
 * Callees:
 *     <none>
 */

int __thiscall CHomeGroupUserGroupedAutoList::_Initialize(
        CHomeGroupUserGroupedAutoList *this,
        IUnknown *punk,
        const struct _GUID *a3,
        IUnknown *a4)
{
  *(struct _GUID *)((char *)this + 24) = *a3;
  IUnknown_Set((IUnknown **)this + 5, punk);
  IUnknown_Set((IUnknown **)this + 4, a4);
  return 0;
}
