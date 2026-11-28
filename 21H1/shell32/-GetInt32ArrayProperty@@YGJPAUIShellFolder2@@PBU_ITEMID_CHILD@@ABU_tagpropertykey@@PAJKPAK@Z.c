/*
 * XREFs of ?GetInt32ArrayProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJKPAK@Z @ 0x698AA659
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z @ 0x698A9C8A (-_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z.c)
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 *     ?CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z @ 0x69AEFF9E (-CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetInt32ArrayProperty@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder2 *a3,
        LONG *a4,
        const struct _tagpropertykey *a5,
        ULONG *pcElem,
        unsigned int a7,
        unsigned int *a8)
{
  HRESULT v8; // esi
  VARIANT var; // [esp+10h] [ebp-18h] BYREF

  *pcElem = 0;
  memset(&var, 0, sizeof(var));
  v8 = (*(int (__thiscall **)(_DWORD, int, int, const struct IShellFolder2 *, VARIANT *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         a1,
         &PKEY_ControlPanel_Category,
         &var);
  if ( v8 >= 0 )
  {
    v8 = VariantToInt32Array(&var, a4, 0xCu, pcElem);
    VariantClear(&var);
  }
  return v8;
}
