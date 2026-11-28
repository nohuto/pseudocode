/*
 * XREFs of ?OnCommand@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@GG0@Z @ 0x69C87074
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906 (-_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _ImageList_ReplaceIcon@12 @ 0x699552AB (_ImageList_ReplaceIcon@12.c)
 *     _ExtractIconExW@20 @ 0x69956E60 (_ExtractIconExW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PickIconDlg@16 @ 0x69A124C0 (_PickIconDlg@16.c)
 */

void __thiscall CDesktopIconPropSheetPage::OnCommand(
        CDesktopIconPropSheetPage *this,
        HWND hDlg,
        unsigned __int16 a3,
        unsigned __int16 a4,
        HWND a5)
{
  UINT v6; // ebx
  UINT *v7; // esi
  unsigned int i; // eax
  int v9; // eax
  int v10; // eax
  WPARAM v11; // [esp-8h] [ebp-224h]
  unsigned int v12; // [esp+0h] [ebp-21Ch]
  LPARAM v13; // [esp+0h] [ebp-21Ch]
  unsigned int v14; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v15; // [esp+4h] [ebp-218h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-218h]
  HWND v17; // [esp+Ch] [ebp-210h] BYREF
  WCHAR Dst[260]; // [esp+10h] [ebp-20Ch] BYREF

  v17 = hDlg;
  switch ( a4 )
  {
    case 0x7576u:
      v10 = *((_DWORD *)this + 1337);
      if ( v10 == -1 )
        return;
      if ( StringCchCopyW(260, (char *)Dst, (unsigned __int16 *)this + 524 * v10 + 4, v12, v15) < 0 )
        goto LABEL_24;
      v17 = (HWND)*((_DWORD *)this + 262 * *((_DWORD *)this + 1337) + 132);
      if ( PickIconDlg(hDlg, Dst, 0x104u, (int *)&v17) != 1
        || StringCchCopyW(260, (char *)this + 1048 * *((_DWORD *)this + 1337) + 532, Dst, v14, v16) < 0 )
      {
        goto LABEL_24;
      }
      *((_DWORD *)this + 262 * *((_DWORD *)this + 1337) + 263) = v17;
      goto LABEL_22;
    case 0x7577u:
      v9 = *((_DWORD *)this + 1337);
      if ( v9 == -1 )
        return;
      if ( !ExpandEnvironmentStringsW((&off_6982A8AC)[13 * v9], Dst, 0x104u)
        || StringCchCopyW(260, (char *)this + 1048 * *((_DWORD *)this + 1337) + 532, Dst, v12, v15) < 0 )
      {
        goto LABEL_24;
      }
      *((_DWORD *)this + 262 * *((_DWORD *)this + 1337) + 263) = dword_6982A8B0[13 * *((_DWORD *)this + 1337)];
LABEL_22:
      if ( ExtractIconExW(
             (LPCWSTR)this + 524 * *((_DWORD *)this + 1337) + 266,
             *((_DWORD *)this + 262 * *((_DWORD *)this + 1337) + 263),
             (HICON *)&v17,
             0,
             1u) )
      {
        ImageList_ReplaceIcon(*((HIMAGELIST *)this + 1315), *((_DWORD *)this + 1337), (HICON)v17);
        HIDWORD(v11) = *((_DWORD *)this + 1337);
        LODWORD(v11) = HIDWORD(v11);
        SendMessageW(*((HWND *)this + 1314), 0x1015u, v11, v13);
        DestroyIcon((HICON)v17);
      }
LABEL_24:
      SetFocus(*((HWND *)this + 1314));
      return;
    case 0x7578u:
      WinSqmIncrementDWORD(0, 3879, 1);
      *((_DWORD *)this + 1335) = 1;
      break;
    default:
      if ( a4 > 0x757Cu && (a4 <= 0x757Eu || (unsigned int)a4 - 30080 <= 3) )
      {
        v6 = IsDlgButtonChecked(hDlg, a4);
        CheckDlgButton(v17, a4, v6 == 0);
        v7 = (UINT *)((char *)this + 5268);
        for ( i = 0; i < 30; i += 5 )
        {
          if ( a4 == dword_6982A9C0[i] )
          {
            v7[6] = v6;
            *v7 = v6;
          }
          ++v7;
        }
      }
      break;
  }
}
