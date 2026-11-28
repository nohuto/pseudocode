/*
 * XREFs of _PickIconDlgWithTitle@24 @ 0x69A1273B
 * Callers:
 *     _PickIconDlg@16 @ 0x69A124C0 (_PickIconDlg@16.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z @ 0x69AAE4DD (-_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z.c)
 * Callees:
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __fastcall PickIconDlgWithTitle(int a1, int a2, int a3, _WORD *a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // edi
  HINSTANCE v7; // ecx
  int v8; // esi
  SIZE_T v10; // [esp-4h] [ebp-18h]

  if ( !a4 || !a6 )
    return -2147024809;
  LODWORD(v10) = 1068;
  v6 = LocalAlloc(0x40u, v10);
  if ( v6 )
  {
    v6[1] = a3;
    v6[3] = a5;
    v7 = g_hinst;
    *v6 = a2;
    v6[2] = a4;
    v6[4] = *a6;
    v8 = SHFusionDialogBoxParam(v7, 1060, a1, PickIconDlgProc, v6);
    *a6 = v6[4];
    LocalFree(v6);
    return v8;
  }
  else
  {
    *a6 = 0;
    *a4 = 0;
    return -2147024882;
  }
}
