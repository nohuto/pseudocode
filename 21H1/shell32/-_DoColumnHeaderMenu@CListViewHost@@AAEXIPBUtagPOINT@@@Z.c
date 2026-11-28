/*
 * XREFs of ?_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04307
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z @ 0x699771C4 (-_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04418 (-_DoColumnOverflowMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x69964465 (-IsBiDiLocale@@YGHK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AAEHH@Z @ 0x69C04088 (-_ColumnIndexToOrder@CListViewHost@@AAEHH@Z.c)
 */

void __thiscall CListViewHost::_DoColumnHeaderMenu(CListViewHost *this, WPARAM wParam)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, int, int, _BYTE *); // edi
  int v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, HWND *); // ecx
  LANGID ThreadUILanguage; // ax
  bool v7; // zf
  LONG v8; // eax
  LPARAM v9; // [esp+0h] [ebp-58h]
  HWND hWnd; // [esp+14h] [ebp-44h] BYREF
  _BYTE v12[20]; // [esp+18h] [ebp-40h] BYREF
  _DWORD v13[2]; // [esp+2Ch] [ebp-2Ch] BYREF
  LONG v14; // [esp+34h] [ebp-24h]
  LONG v15; // [esp+38h] [ebp-20h]
  tagPOINT Point; // [esp+3Ch] [ebp-1Ch] BYREF
  struct IListControlHost *v17[5]; // [esp+44h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 156);
  v3 = *(int (__thiscall **)(_DWORD, int, int, int, _BYTE *))(*(_DWORD *)v2 + 104);
  v4 = CListViewHost::_ColumnIndexToOrder(this, wParam);
  if ( v3(v3, v2, 1, v4, v12) >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, HWND *))(**((_DWORD **)this + 128) + 260);
    if ( v5(v5, *((_DWORD *)this + 128), &hWnd) >= 0 )
    {
      SetFocus(hWnd);
      if ( HIDWORD(wParam) )
      {
        Point = (tagPOINT)*(_QWORD *)HIDWORD(wParam);
      }
      else
      {
        v13[0] = 0;
        v13[1] = 0;
        v14 = 0;
        v15 = 0;
        SendMessageW(hWnd, 0x1219u, __PAIR64__(v13, wParam), v9);
        ThreadUILanguage = GetThreadUILanguage();
        v7 = IsBiDiLocale((void *)ThreadUILanguage) == 0;
        v8 = v14;
        if ( v7 )
          v8 = v13[0];
        Point.x = v8;
        Point.y = v15;
        ClientToScreen(hWnd, &Point);
      }
      v17[0] = 0;
      v17[4] = 0;
      if ( CListViewHost::_GetHost(this, v17) >= 0 )
        (*(void (__thiscall **)(_DWORD, struct IListControlHost *, int, _BYTE *, tagPOINT *))(*(_DWORD *)v17[0] + 32))(
          *(_DWORD *)(*(_DWORD *)v17[0] + 32),
          v17[0],
          1,
          v12,
          &Point);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v17);
    }
  }
}
