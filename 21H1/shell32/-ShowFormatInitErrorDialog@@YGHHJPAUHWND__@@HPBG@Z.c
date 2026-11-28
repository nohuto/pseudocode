/*
 * XREFs of ?ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z @ 0x69A6A9DA
 * Callers:
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 *     ?_InitializeInternal@CUdfFormatter@@AAEJH@Z @ 0x69BFEAFD (-_InitializeInternal@CUdfFormatter@@AAEJH@Z.c)
 * Callees:
 *     ?_DisableQuickRemovalPolicy@@YGXH@Z @ 0x69A6B454 (-_DisableQuickRemovalPolicy@@YGXH@Z.c)
 *     ?_DismountFileSystem@@YGXH@Z @ 0x69A6B4EC (-_DismountFileSystem@@YGXH@Z.c)
 *     ?_IsQuickRemovalPolicySet@@YGHH@Z @ 0x69A6BE13 (-_IsQuickRemovalPolicySet@@YGHH@Z.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __userpurge ShowFormatInitErrorDialog@<eax>(
        __int16 a1@<dx>,
        int a2@<ecx>,
        HWND hWnd,
        int a4,
        const WCHAR *lpcTitle,
        int a6,
        const unsigned __int16 *a7)
{
  int v7; // edi
  int v9; // [esp+0h] [ebp-8h]
  int v10; // [esp+0h] [ebp-8h]
  int v11; // [esp+0h] [ebp-8h]

  v7 = 0;
  switch ( a1 )
  {
    case 5:
      _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x700C, lpcTitle, 0x30u);
      break;
    case 19:
      _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x700D, lpcTitle, 0x30u);
      break;
    case 21:
      _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x1006, lpcTitle, 0x30u, a2 + 65);
      break;
    case 114:
      if ( !a4
        && _IsQuickRemovalPolicySet(v9)
        && SHFusionDialogBoxParam(g_hinst, 28673, hWnd, _QuickRemovalDlgProc, 0) == 1 )
      {
        _DisableQuickRemovalPolicy(v10);
        _DismountFileSystem(v11);
        return 1;
      }
      break;
    case 1785:
      _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x1014, lpcTitle, 0x30u);
      break;
  }
  return v7;
}
