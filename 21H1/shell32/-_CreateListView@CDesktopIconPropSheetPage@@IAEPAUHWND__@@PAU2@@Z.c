/*
 * XREFs of ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z @ 0x69C872EB (-OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _InitCommonControls@0 @ 0x698B0E74 (_InitCommonControls@0.c)
 *     _ImageList_GetImageCount@4 @ 0x698BDC22 (_ImageList_GetImageCount@4.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     _ImageList_ReplaceIcon@12 @ 0x699552AB (_ImageList_ReplaceIcon@12.c)
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     _ExtractIconExW@20 @ 0x69956E60 (_ExtractIconExW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IconGetRegValueString@@YGHHPBU_GUID@@PBG1PAGI@Z @ 0x69C8FEED (-_IconGetRegValueString@@YGHHPBU_GUID@@PBG1PAGI@Z.c)
 */

HWND __thiscall CDesktopIconPropSheetPage::_CreateListView(CDesktopIconPropSheetPage *this, HWND hDlg)
{
  BOOL v3; // ebx
  HWND DlgItem; // eax
  LONG v5; // edi
  int SystemMetrics; // esi
  int v7; // eax
  HIMAGELIST v8; // eax
  CDesktopIconPropSheetPage *v9; // edi
  char *v10; // esi
  HICON v11; // eax
  int v12; // esi
  unsigned int ImageCount; // eax
  LONG WindowLongW; // eax
  unsigned int v15; // esi
  const unsigned __int16 *v16; // ecx
  int RegValueString; // eax
  unsigned int v18; // eax
  bool v19; // zf
  HWND v20; // eax
  HWND v21; // eax
  HWND v23; // [esp-10h] [ebp-338h]
  HWND v24; // [esp-10h] [ebp-338h]
  size_t v25; // [esp-8h] [ebp-330h]
  WPARAM v26; // [esp-8h] [ebp-330h]
  WPARAM v27; // [esp-8h] [ebp-330h]
  WPARAM v28; // [esp-8h] [ebp-330h]
  LPARAM v29; // [esp+0h] [ebp-328h]
  LPARAM v30; // [esp+0h] [ebp-328h]
  LPARAM v31; // [esp+0h] [ebp-328h]
  LPARAM v32; // [esp+0h] [ebp-328h]
  BOOL v33; // [esp+10h] [ebp-318h]
  unsigned int v35; // [esp+14h] [ebp-314h]
  _DWORD v36[15]; // [esp+18h] [ebp-310h] BYREF
  LPVOID pv; // [esp+54h] [ebp-2D4h] BYREF
  void *ppv; // [esp+58h] [ebp-2D0h] BYREF
  HICON phiconLarge; // [esp+5Ch] [ebp-2CCh] BYREF
  char v40; // [esp+60h] [ebp-2C8h] BYREF
  int v41; // [esp+6Ch] [ebp-2BCh]
  int v42; // [esp+70h] [ebp-2B8h]
  WCHAR v43[64]; // [esp+9Ch] [ebp-28Ch] BYREF
  WCHAR Buffer[260]; // [esp+11Ch] [ebp-20Ch] BYREF

  v3 = 0;
  InitCommonControls();
  DlgItem = GetDlgItem(hDlg, 30068);
  *((_DWORD *)this + 1314) = DlgItem;
  if ( !DlgItem )
    return 0;
  v5 = GetWindowLongW(hDlg, -20) & 0x400000;
  SystemMetrics = GetSystemMetrics(12);
  v7 = GetSystemMetrics(11);
  v8 = ImageList_Create(v7, SystemMetrics, v5 != 0 ? 8225 : 33, 5, 0);
  v9 = this;
  ppv = 0;
  v10 = (char *)this + 532;
  *((_DWORD *)this + 1315) = v8;
  pv = (char *)this + 532;
  do
  {
    phiconLarge = 0;
    ExtractIconExW((LPCWSTR)v10, *((_DWORD *)v10 + 130), &phiconLarge, 0, 1u);
    v11 = phiconLarge;
    if ( phiconLarge )
      goto LABEL_10;
    if ( GetSystemDirectoryW(Buffer, 0x104u) )
    {
      HIDWORD(v25) = L"shell32.dll";
      LODWORD(v25) = 260;
      if ( PathCchAppend(Buffer, v25, (PCWSTR)v29) >= 0
        && StringCchCopyW(260, v10 - 524, Buffer, v29, (const unsigned __int16 *)HIDWORD(v29)) >= 0
        && StringCchCopyW(260, v10, Buffer, v29, (const unsigned __int16 *)HIDWORD(v29)) >= 0 )
      {
        *((_DWORD *)v10 + 130) = 0;
        *((_DWORD *)v10 - 1) = 0;
        ExtractIconExW(Buffer, 0, &phiconLarge, 0, 1u);
      }
    }
    v11 = phiconLarge;
    if ( phiconLarge )
    {
LABEL_10:
      v12 = ImageList_ReplaceIcon(*((HIMAGELIST *)this + 1315), -1, v11);
      DestroyIcon(phiconLarge);
      if ( v12 == -1 )
      {
        HIDWORD(v26) = *((_DWORD *)this + 1315);
        goto LABEL_37;
      }
      v10 = (char *)pv;
    }
    v10 += 1048;
    pv = v10;
    ppv = (char *)ppv + 1;
  }
  while ( (unsigned int)ppv < 5 );
  ImageCount = ImageList_GetImageCount(*((HIMAGELIST *)this + 1315));
  HIDWORD(v26) = *((_DWORD *)this + 1315);
  if ( ImageCount < 5 )
  {
LABEL_37:
    ImageList_Destroy((HIMAGELIST)HIDWORD(v26));
    *((_DWORD *)this + 1315) = 0;
    return 0;
  }
  LODWORD(v26) = 0;
  SendMessageW(*((HWND *)this + 1314), 0x1003u, v26, v29);
  WindowLongW = GetWindowLongW(*((HWND *)this + 1314), -16);
  SetWindowLongW(*((HWND *)this + 1314), -16, WindowLongW & 0xFFCFFFFF | 0x100000);
  v36[0] = 11;
  v15 = 0;
  v36[3] = 0;
  v36[4] = 0;
  phiconLarge = 0;
  v35 = 0;
  do
  {
    v33 = 0;
    if ( IsEqualGUID((const struct _GUID *)v30, (const struct _GUID *)HIDWORD(v30)) )
    {
      if ( SHCreateItemFromParsingName(
             L"::{59031a47-3f72-44a7-89c5-5595fe6b30ee}",
             0,
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppv) < 0 )
        goto LABEL_25;
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)ppv + 20))(
             *(_DWORD *)(*(_DWORD *)ppv + 20),
             ppv,
             0,
             &pv) >= 0 )
      {
        v33 = StringCchCopyW(260, (char *)Buffer, (unsigned __int16 *)pv, v31, (const unsigned __int16 *)HIDWORD(v31)) >= 0;
        CoTaskMemFree(pv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      v15 = v35;
      RegValueString = v33;
    }
    else
    {
      RegValueString = _IconGetRegValueString(0, 0, Buffer, v16, (unsigned __int16 *)v31, HIDWORD(v31));
    }
    if ( !RegValueString || lstrlenW(Buffer) <= 0 )
    {
LABEL_25:
      LoadStringW(g_hinst, *(int *)((char *)&dword_6982A8A8 + v15), Buffer, 260);
      goto LABEL_26;
    }
    if ( LoadStringW(g_hinst, *(int *)((char *)&dword_6982A8A4 + v15), v43, 64) )
      StringCchCatW(260, Buffer, v43, v31, (const unsigned __int16 *)HIDWORD(v31));
LABEL_26:
    v36[1] = phiconLarge;
    v36[7] = phiconLarge;
    HIDWORD(v27) = v36;
    LODWORD(v27) = 0;
    v23 = (HWND)*((_DWORD *)v9 + 1314);
    v36[2] = 0;
    v36[5] = Buffer;
    if ( (unsigned int)SendMessageW(v23, 0x104Du, v27, v31) == -1 )
      return 0;
    phiconLarge = (HICON)((char *)phiconLarge + 1);
    v15 += 52;
    v35 = v15;
  }
  while ( v15 < 0x104 );
  v42 = 2;
  HIDWORD(v28) = &v40;
  LODWORD(v28) = 0;
  v24 = (HWND)*((_DWORD *)v9 + 1314);
  v41 = 2;
  SendMessageW(v24, 0x102Bu, v28, v30);
  *((_DWORD *)v9 + 1337) = 0;
  v18 = 0;
  while ( 1 )
  {
    v19 = (unsigned int)SendMessageW((HWND)*((_DWORD *)v9 + 1314), 0x102Cu, v18 | 0x200000000LL, v32) == 0;
    v18 = *((_DWORD *)v9 + 1337);
    if ( !v19 )
      break;
    *((_DWORD *)v9 + 1337) = ++v18;
    if ( v18 >= 5 )
      goto LABEL_33;
  }
  v3 = 1;
LABEL_33:
  if ( v18 >= 5 )
    *((_DWORD *)v9 + 1337) = -1;
  v20 = GetDlgItem(hDlg, 30070);
  EnableWindow(v20, v3);
  v21 = GetDlgItem(hDlg, 30071);
  EnableWindow(v21, v3);
  return (HWND)*((_DWORD *)v9 + 1314);
}
