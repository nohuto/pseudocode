/*
 * XREFs of ?_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z @ 0x69B17537
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z @ 0x698F28F2 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIIPAVCMenuMatchCommand@@@Z @ 0x69B16E14 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIIPAVCMenuMatchCommand@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AAEJIPAGI@Z @ 0x69B17582 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AAEJIPAGI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z @ 0x699049DA (-_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CRegistryVerbsContextMenu::_GetItem(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        struct IShellItemArray *a3,
        void **a4)
{
  int ShellItemArray; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-24h]
  void **v7; // [esp+4h] [ebp-20h]
  struct IShellItemArray *v8[5]; // [esp+10h] [ebp-14h] BYREF

  v8[0] = 0;
  v8[4] = 0;
  ShellItemArray = CRegistryVerbsContextMenu::_GetShellItemArray(this, v8, 0);
  if ( ShellItemArray >= 0 )
    ShellItemArray = IShellItemArray_GetItemAt(a2, (int)v8[0], a3, a4, v6, v7);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return ShellItemArray;
}
