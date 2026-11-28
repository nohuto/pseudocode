/*
 * XREFs of _BrowseIcons@8 @ 0x69A19BB3
 * Callers:
 *     _DlgPrgProc@16 @ 0x69A19CF0 (_DlgPrgProc@16.c)
 * Callees:
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 *     _PickIconDlg@16 @ 0x69A124C0 (_PickIconDlg@16.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

HICON __usercall BrowseIcons@<eax>(HWND hDlg@<ecx>, int a2@<edx>, int a3@<ebx>)
{
  HICON result; // eax
  __int16 v6; // bx
  HICON IconW; // eax
  LPARAM v8; // [esp-4h] [ebp-10h]
  int piIconIndex; // [esp+8h] [ebp-4h] BYREF

  piIconIndex = *(unsigned __int16 *)(a2 + 168);
  result = (HICON)PickIconDlg(hDlg, (PWSTR)(a2 + 8), 0x50u, &piIconIndex);
  if ( result )
  {
    LODWORD(v8) = a3;
    v6 = piIconIndex;
    IconW = ExtractIconW(g_hinst, (LPCWSTR)(a2 + 8), piIconIndex);
    if ( (unsigned int)IconW > 1 )
    {
      *(_DWORD *)(a2 + 4) = IconW;
      *(_WORD *)(a2 + 168) = v6;
      result = (HICON)SendDlgItemMessageW(hDlg, 14508, 0x170u, (unsigned int)IconW, v8);
      if ( result )
        return (HICON)DestroyIcon(result);
    }
    else
    {
      return (HICON)Warning(hDlg, *(_DWORD *)a2, 9813, 64);
    }
  }
  return result;
}
