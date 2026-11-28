/*
 * XREFs of ?_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z @ 0x699771C4
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AAEHH@Z @ 0x69C04088 (-_ColumnIndexToOrder@CListViewHost@@AAEHH@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AAEXI@Z @ 0x69C04291 (-_DoColumnClicked@CListViewHost@@AAEXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04307 (-_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z @ 0x69C04624 (-_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z.c)
 */

int __thiscall CListViewHost::_OnHdrNotify(CListViewHost *this, struct tagNMHEADERW *a2)
{
  int v3; // esi
  int idFrom; // eax
  DWORD MessagePos; // eax
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, int, int, _BYTE *); // edi
  int v9; // eax
  void (__thiscall *v10)(_DWORD, _DWORD, _DWORD, _BYTE *, _DWORD); // ecx
  LPARAM v11; // [esp+0h] [ebp-2Ch]
  _BYTE v12[20]; // [esp+Ch] [ebp-20h] BYREF
  struct tagPOINT v13; // [esp+20h] [ebp-Ch] BYREF

  v3 = 0;
  v13.y = (LONG)a2;
  idFrom = a2->hdr.idFrom;
  switch ( idFrom )
  {
    case -321:
      if ( *((_DWORD *)this + 154) == 4 && (**((_BYTE **)&a2->hdr.code + 1) & 1) != 0 )
      {
        v7 = *((_DWORD *)this + 156);
        v8 = *(int (__thiscall **)(_DWORD, int, int, int, _BYTE *))(*(_DWORD *)v7 + 104);
        v9 = CListViewHost::_ColumnIndexToOrder(this, HIDWORD(a2->hdr.idFrom));
        if ( v8(v8, v7, 1, v9, v12) >= 0 )
        {
          v10 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _BYTE *, _DWORD))(**((_DWORD **)this + 156) + 84);
          v10(v10, *((_DWORD *)this + 156), 0, v12, *(_DWORD *)(*(_DWORD *)(v13.y + 20) + 4));
        }
        return 0;
      }
      break;
    case -317:
      if ( a2->hdr.code == 40 )
      {
        CListViewHost::_DoColumnHeaderMenu(this, HIDWORD(a2->hdr.idFrom), 0);
      }
      else if ( a2->hdr.code == 13 || a2->hdr.code == 32 )
      {
        CListViewHost::_DoColumnClicked(this, HIDWORD(a2->hdr.idFrom));
      }
      break;
    case -311:
      PostMessageW(*((HWND *)this + 120), 0x4A9u, 0LL, v11);
      break;
    case -5:
      MessagePos = GetMessagePos();
      v13.x = (__int16)MessagePos;
      v13.y = SHIWORD(MessagePos);
      CListViewHost::_DoColumnsMenu(this, &v13);
      return 1;
  }
  return v3;
}
