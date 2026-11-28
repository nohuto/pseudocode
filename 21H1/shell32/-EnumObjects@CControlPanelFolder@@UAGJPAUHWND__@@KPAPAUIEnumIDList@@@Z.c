/*
 * XREFs of ?EnumObjects@CControlPanelFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698D7330
 * Callers:
 *     <none>
 * Callees:
 *     ?CControlPanelEnum_CreateInstance@@YGJKPAUIRegItemCustomAttributes@@ABU_GUID@@PAPAX@Z @ 0x698D7362 (-CControlPanelEnum_CreateInstance@@YGJKPAUIRegItemCustomAttributes@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CControlPanelFolder::EnumObjects(
        CControlPanelFolder *this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **ppv)
{
  int result; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  void **savedregs; // [esp+4h] [ebp+0h]

  result = 1;
  *ppv = 0;
  if ( (a3 & 0x40) != 0 )
    return CControlPanelEnum_CreateInstance(a3, (void **)ppv, v5, savedregs);
  return result;
}
