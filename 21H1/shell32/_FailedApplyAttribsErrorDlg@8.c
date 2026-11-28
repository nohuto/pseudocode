/*
 * XREFs of _FailedApplyAttribsErrorDlg@8 @ 0x69B81C5A
 * Callers:
 *     ?EncryptionWarningDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69B6B460 (-EncryptionWarningDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 * Callees:
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __fastcall FailedApplyAttribsErrorDlg(int a1, int a2)
{
  int result; // eax

  result = SHFusionDialogBoxParam(g_hinst, 1058, a1, FailedApplyAttribDlgProc, a2);
  if ( !result )
    return 2;
  return result;
}
