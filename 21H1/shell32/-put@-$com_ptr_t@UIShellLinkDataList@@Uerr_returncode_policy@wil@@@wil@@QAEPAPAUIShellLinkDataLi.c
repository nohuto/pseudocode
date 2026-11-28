/*
 * XREFs of ?put@?$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataList@@XZ @ 0x69985067
 * Callers:
 *     ?Update@CShellExecute@@UAGJPAUIUnknown@@@Z @ 0x69A39140 (-Update@CShellExecute@@UAGJPAUIUnknown@@@Z.c)
 *     CallCopyHooks @ 0x69A78D21 (CallCopyHooks.c)
 *     ?GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z @ 0x69A7A8EC (-GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z.c)
 *     ?Init@CShellDriveProps@@QAEJPAUIShellItem@@@Z @ 0x69ADB98A (-Init@CShellDriveProps@@QAEJPAUIShellItem@@@Z.c)
 *     ?GetPathFromLinkFile@@YGJPBGPAPAG@Z @ 0x69C3EF5A (-GetPathFromLinkFile@@YGJPBGPAPAG@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int *__thiscall wil::com_ptr_t<IShellLinkDataList,wil::err_returncode_policy>::put(int *this)
{
  int v2; // ecx

  v2 = *this;
  *this = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return this;
}
