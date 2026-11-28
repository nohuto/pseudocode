/*
 * XREFs of ?GetInt32Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJ@Z @ 0x69BA9B09
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetInt32Property@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder2 *a3,
        LONG *plRet,
        const struct _tagpropertykey *a5,
        int *a6)
{
  int v6; // esi
  VARIANT varIn; // [esp+10h] [ebp-18h] BYREF

  *plRet = 0;
  memset(&varIn, 0, sizeof(varIn));
  v6 = (*(int (__thiscall **)(_DWORD, int, int, int *, VARIANT *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         a1,
         PKEY_ControlPanel_EnableInSafeMode,
         &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToInt32(&varIn, plRet);
    if ( !v6 )
      v6 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return v6;
}
