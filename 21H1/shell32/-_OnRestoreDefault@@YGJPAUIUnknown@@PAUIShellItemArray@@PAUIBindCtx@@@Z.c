/*
 * XREFs of ?_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE3580
 * Callers:
 *     ?ResetViewSettingsCallback@@YG_NPAUIUnknown@@J@Z @ 0x69CA00E0 (-ResetViewSettingsCallback@@YG_NPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 *     ?ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z @ 0x69AE1052 (-ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z.c)
 *     ?GetNonFilteredItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69AE1ABF (-GetNonFilteredItem@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?GetViewAndTopViewKey@@YGJPAUIUnknown@@PAPAUIShellView@@PAUTOPVIEWKEY@@@Z @ 0x69AE1E2D (-GetViewAndTopViewKey@@YGJPAUIUnknown@@PAPAUIShellView@@PAUTOPVIEWKEY@@@Z.c)
 *     ?UpdateTopViewCommand@@YGJPAUIUnknown@@@Z @ 0x69AE288C (-UpdateTopViewCommand@@YGJPAUIUnknown@@@Z.c)
 */

HRESULT __stdcall _OnRestoreDefault(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT ViewAndTopViewKey; // edi
  void (__thiscall *v4)(_DWORD, void *); // esi
  struct IShellView **v6; // [esp+18h] [ebp-48h]
  struct TOPVIEWKEY *v7; // [esp+1Ch] [ebp-44h]
  IUnknown *punk; // [esp+24h] [ebp-3Ch] BYREF
  void *v9; // [esp+28h] [ebp-38h] BYREF
  void *ppvOut; // [esp+2Ch] [ebp-34h] BYREF
  void *v11; // [esp+30h] [ebp-30h] BYREF
  void *ppv; // [esp+34h] [ebp-2Ch] BYREF
  void *v13; // [esp+38h] [ebp-28h] BYREF
  struct IUnknown v14[8]; // [esp+3Ch] [ebp-24h] BYREF

  ViewAndTopViewKey = GetViewAndTopViewKey(&punk, a1, v14, v6, v7);
  if ( ViewAndTopViewKey >= 0 )
  {
    ViewAndTopViewKey = SHGetTopViewDescription(v14, (int)&_GUID_0facb8d2_6ba0_487d_97b1_4d750d5cf395, (int)&v9);
    if ( ViewAndTopViewKey >= 0 )
    {
      ViewAndTopViewKey = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 12))(
                            *(_DWORD *)(*(_DWORD *)v9 + 12),
                            v9);
      v4 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8);
      v4(v4, v9);
      if ( ViewAndTopViewKey >= 0 )
      {
        ViewAndTopViewKey = SHGetTopViewDescription(v14, (int)&_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (int)&v13);
        if ( ViewAndTopViewKey >= 0 )
        {
          ViewAndTopViewKey = ApplyFolderViewSettingsToView((int *)v13, punk);
          if ( ViewAndTopViewKey >= 0 )
          {
            ViewAndTopViewKey = SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( ViewAndTopViewKey >= 0 )
            {
              if ( GetNonFilteredItem(&v11, (_DWORD **)ppv, (int)v4) >= 0 )
              {
                ViewAndTopViewKey = IUnknown_QueryService(
                                      a1,
                                      (const GUID *const)&SID_STopLevelBrowser,
                                      &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                                      &ppvOut);
                if ( ViewAndTopViewKey >= 0 )
                {
                  ViewAndTopViewKey = (*(int (__thiscall **)(_DWORD, void *, void *, int))(*(_DWORD *)ppvOut + 12))(
                                        *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                                        ppvOut,
                                        v11,
                                        1048577);
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(
                    *(_DWORD *)(*(_DWORD *)ppvOut + 8),
                    ppvOut);
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
      }
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  UpdateTopViewCommand(a1);
  return ViewAndTopViewKey;
}
