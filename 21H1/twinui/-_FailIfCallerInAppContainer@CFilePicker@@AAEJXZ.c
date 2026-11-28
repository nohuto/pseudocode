/*
 * XREFs of ?_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ @ 0x1032D380
 * Callers:
 *     ?Initialize@CFilePicker@@UAGJPAUHWND__@@@Z @ 0x1032C320 (-Initialize@CFilePicker@@UAGJPAUHWND__@@@Z.c)
 *     ?PrepopulateCallingAppData@CFilePicker@@UAGJPAUHSTRING__@@0@Z @ 0x1032C830 (-PrepopulateCallingAppData@CFilePicker@@UAGJPAUHSTRING__@@0@Z.c)
 *     ?SetInProcOverride@CFilePicker@@UAGJH@Z @ 0x1032CC30 (-SetInProcOverride@CFilePicker@@UAGJH@Z.c)
 *     ?SetInitialLocationWithShellItem@CFilePicker@@UAGJPAUIShellItem@@@Z @ 0x1032CC60 (-SetInitialLocationWithShellItem@CFilePicker@@UAGJPAUIShellItem@@@Z.c)
 *     ?SetNamespaceRoot@CFilePicker@@UAGJPAUIShellItem@@@Z @ 0x1032CC90 (-SetNamespaceRoot@CFilePicker@@UAGJPAUIShellItem@@@Z.c)
 *     ?SetTargetFolderLibrary@CFilePicker@@UAGJPAUIShellItem@@@Z @ 0x1032CCE0 (-SetTargetFolderLibrary@CFilePicker@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsCallerRunningInAppContainer@@YGJPA_N@Z @ 0x103CFCE8 (-IsCallerRunningInAppContainer@@YGJPA_N@Z.c)
 */

int __thiscall CFilePicker::_FailIfCallerInAppContainer(CFilePicker *this)
{
  int result; // eax
  char v2; // [esp+1h] [ebp-1h]

  result = IsCallerRunningInAppContainer((bool *)this);
  if ( result >= 0 )
    return v2 != 0 ? 0x80070005 : 0;
  return result;
}
