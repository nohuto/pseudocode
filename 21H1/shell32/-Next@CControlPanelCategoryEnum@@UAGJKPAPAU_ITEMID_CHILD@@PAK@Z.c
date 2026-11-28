/*
 * XREFs of ?Next@CControlPanelCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698A9C40
 * Callers:
 *     ?_LoadCategories@CControlPanelCategoryList@@AAEJPAUIShellFolder2@@@Z @ 0x698A9B7B (-_LoadCategories@CControlPanelCategoryList@@AAEJPAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?CreateIDList@CControlPanelCategoryFolder@@SGJKPAPAU_ITEMID_CHILD@@@Z @ 0x6995F6D1 (-CreateIDList@CControlPanelCategoryFolder@@SGJKPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CControlPanelCategoryEnum::Next(
        CControlPanelCategoryEnum *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int result; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  struct _ITEMID_CHILD **v6; // [esp+4h] [ebp-4h]

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( *((_DWORD *)this + 2) >= 9u )
    return 1;
  result = CControlPanelCategoryFolder::CreateIDList(v5, v6);
  if ( result >= 0 )
  {
    if ( a4 )
      *a4 = 1;
  }
  ++*((_DWORD *)this + 2);
  return result;
}
