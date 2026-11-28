/*
 * XREFs of ?_InitializeListView@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26A78
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26710 (-OnInitDialog@CLocalRecycleBinPropDlg@@EAEJIJ@Z.c)
 * Callees:
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CLocalRecycleBinPropDlg::_InitializeListView(HWND *this)
{
  HWND DlgItem; // ebx
  __int16 v2; // ax
  __int16 v3; // si
  __int16 v4; // si
  size_t v5; // [esp-10h] [ebp-268h]
  WPARAM v6; // [esp-8h] [ebp-260h]
  WPARAM v7; // [esp-8h] [ebp-260h]
  WPARAM v8; // [esp-8h] [ebp-260h]
  WPARAM v9; // [esp-8h] [ebp-260h]
  WPARAM v10; // [esp-8h] [ebp-260h]
  size_t v11; // [esp-4h] [ebp-25Ch]
  LPARAM v12; // [esp+0h] [ebp-258h]
  LPARAM v13; // [esp+0h] [ebp-258h]
  LPARAM v14; // [esp+0h] [ebp-258h]
  LPARAM v15; // [esp+0h] [ebp-258h]
  LPARAM v16; // [esp+0h] [ebp-258h]
  LPARAM v17; // [esp+0h] [ebp-258h]
  LPARAM v18; // [esp+0h] [ebp-258h]
  LPARAM v19; // [esp+0h] [ebp-258h]
  LPARAM v20; // [esp+0h] [ebp-258h]
  HIMAGELIST phiml; // [esp+Ch] [ebp-24Ch] BYREF
  HIMAGELIST phimlSmall; // [esp+10h] [ebp-248h] BYREF
  _DWORD v23[2]; // [esp+14h] [ebp-244h] BYREF
  int v24; // [esp+1Ch] [ebp-23Ch]
  WCHAR *v25; // [esp+20h] [ebp-238h]
  int v26; // [esp+28h] [ebp-230h]
  tagRECT Rect; // [esp+40h] [ebp-218h] BYREF
  WCHAR Buffer[258]; // [esp+50h] [ebp-208h] BYREF

  DlgItem = GetDlgItem(this[1], 1006);
  Shell_GetImageLists(&phiml, &phimlSmall);
  HIDWORD(v6) = phimlSmall;
  LODWORD(v6) = 1;
  SendMessageW(DlgItem, 0x1003u, v6, v12);
  HIDWORD(v7) = phiml;
  LODWORD(v7) = 0;
  SendMessageW(DlgItem, 0x1003u, v7, v13);
  SendMessageW(DlgItem, 0x108Eu, 1uLL, v14);
  SendMessageW(DlgItem, 0x1036u, 0x2000000020uLL, v15);
  LODWORD(v11) = 44;
  memset(v23, 0, v11);
  LODWORD(v5) = 512;
  v23[0] = 14;
  memset(Buffer, 0, v5);
  LoadStringW(g_hinst, 0x42FAu, Buffer, 256);
  v26 = 0;
  v25 = Buffer;
  v24 = 175;
  HIDWORD(v8) = v23;
  LODWORD(v8) = 0;
  SendMessageW(DlgItem, 0x1061u, v8, v16);
  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x42FBu, Buffer, 256);
  v24 = 116;
  v25 = Buffer;
  HIDWORD(v9) = v23;
  v26 = 1;
  LODWORD(v9) = 1;
  SendMessageW(DlgItem, 0x1061u, v9, v17);
  SendMessageW(DlgItem, 0x101Eu, 0xFFFE00000000uLL, v18);
  memset(&Rect, 0, sizeof(Rect));
  GetClientRect(DlgItem, &Rect);
  v2 = SendMessageW(DlgItem, 0x101Du, 0LL, v19);
  v3 = LOWORD(Rect.right) - v2;
  v4 = v3 - GetSystemMetrics(5);
  HIDWORD(v10) = (unsigned __int16)(v4 - GetSystemMetrics(2));
  LODWORD(v10) = 1;
  SendMessageW(DlgItem, 0x101Eu, v10, v20);
}
