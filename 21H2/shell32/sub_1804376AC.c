/*
 * XREFs of sub_1804376AC @ 0x1804376AC
 * Callers:
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800EFEE4 @ 0x1800EFEE4 (sub_1800EFEE4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 *     sub_1802EF1D0 @ 0x1802EF1D0 (sub_1802EF1D0.c)
 *     sub_180437614 @ 0x180437614 (sub_180437614.c)
 *     sub_180437990 @ 0x180437990 (sub_180437990.c)
 */

int __fastcall sub_1804376AC(DirectUI::Element *a1, int *a2)
{
  HMENU v4; // rax
  HMENU v5; // rbp
  UINT v6; // esi
  UINT v7; // ebx
  int v8; // eax
  int v9; // ebx
  int v10; // esi
  HWND hWnd[2]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = (HMENU)SHLoadMenuPopup(hInstance, 320LL);
  v5 = v4;
  if ( v4 )
  {
    if ( *((_BYTE *)a1 + 352) )
      v6 = 50;
    else
      v6 = 52 - (*((_BYTE *)a1 + 299) != 0);
    if ( !CheckMenuRadioItem(v4, 0x32u, 0x34u, v6, 8u) || (int)sub_18007A610((__int64)a1, (__int64 *)hWnd) < 0 )
      goto LABEL_19;
    v7 = 386;
    if ( DirectUI::Element::IsRTL(a1) )
      v7 = 33162;
    v8 = TrackPopupMenu(v5, v7, *a2, a2[1], 0, hWnd[0], 0LL);
    v9 = v8;
    if ( !v8 || v6 == v8 )
      goto LABEL_19;
    v10 = 1;
    if ( v8 != 50 )
    {
      if ( (unsigned int)(v8 - 51) > 1 )
      {
LABEL_19:
        LODWORD(v4) = DestroyMenu(v5);
        return (int)v4;
      }
      sub_1802138E0(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
        L"AllItemsIconView",
        v8 != 51);
      if ( *((_BYTE *)a1 + 298) )
      {
        *((_BYTE *)a1 + 299) = v9 == 51;
        sub_1800EC274((unsigned __int64)a1);
        sub_180437990(a1);
        goto LABEL_19;
      }
      v10 = 0;
    }
    sub_1802EF1D0(v10);
    if ( (int)sub_1800EFEE4(v10, (char *)pszName) >= 0 )
    {
      hWnd[0] = 0LL;
      if ( SHParseDisplayName(pszName, 0LL, (LPITEMIDLIST *)hWnd, 0, 0LL) >= 0 )
      {
        sub_180437614((__int64)a1, (__int64)hWnd[0]);
        CoTaskMemFree(hWnd[0]);
      }
    }
    goto LABEL_19;
  }
  return (int)v4;
}
