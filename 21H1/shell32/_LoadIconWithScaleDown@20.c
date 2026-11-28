/*
 * XREFs of _LoadIconWithScaleDown@20 @ 0x698E1683
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ @ 0x698BA32F (-_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ.c)
 *     ?_UpdateIcon@ViewControl@@AAEJXZ @ 0x698E14B0 (-_UpdateIcon@ViewControl@@AAEJXZ.c)
 *     ?LoadShield@@YGJPAPAUHBITMAP__@@@Z @ 0x698E1626 (-LoadShield@@YGJPAPAUHBITMAP__@@@Z.c)
 *     ?_SetIconToCPLStubWindow@@YGHPAUHWND__@@PAUCPLMODULE@@PAUCPLITEM@@PBG@Z @ 0x69A7F6C8 (-_SetIconToCPLStubWindow@@YGHPAUHWND__@@PAUCPLMODULE@@PAUCPLITEM@@PBG@Z.c)
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z @ 0x69C9AFFC (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z @ 0x69C9C3B4 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  int (__thiscall *v5)(_DWORD, HINSTANCE, PCWSTR, int, int, HICON *); // esi

  v5 = (int (__thiscall *)(_DWORD, HINSTANCE, PCWSTR, int, int, HICON *))dword_69D42D60;
  if ( dword_69D42D60 == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D60, 381);
    v5 = (int (__thiscall *)(_DWORD, HINSTANCE, PCWSTR, int, int, HICON *))dword_69D42D60;
  }
  if ( v5 )
    return v5(v5, hinst, pszName, cx, cy, phico);
  else
    return -2147467259;
}
