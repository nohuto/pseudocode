/*
 * XREFs of ?_AddSendToItem@CSendToMenu@@AAEXPAUIShellItem2@@@Z @ 0x69C6D38C
 * Callers:
 *     ?FoundItem@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C6C8D0 (-FoundItem@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_FreeSendToItem@CSendToMenu@@AAEXPAUSENDTOITEM@@@Z @ 0x69C6D8A4 (-_FreeSendToItem@CSendToMenu@@AAEXPAUSENDTOITEM@@@Z.c)
 *     ?_IsDropTarget@CSendToMenu@@AAEHPAUIShellItem2@@@Z @ 0x69C6DCC4 (-_IsDropTarget@CSendToMenu@@AAEHPAUIShellItem2@@@Z.c)
 */

void __userpurge CSendToMenu::_AddSendToItem(CSendToMenu *this@<ecx>, int a2@<ebx>, IUnknown *punk)
{
  CSendToMenu *v3; // edi
  int v4; // ebx
  CSendToMenu *v5; // ecx
  int v6; // edi
  int v7; // eax
  _WORD *v8; // ecx
  _WORD *v9; // edx
  bool v11; // zf
  signed int LastError; // eax
  bool v13; // sf
  bool v14; // sf
  size_t v15; // [esp-8h] [ebp-58h]
  unsigned int v17; // [esp+0h] [ebp-50h]
  unsigned int v18; // [esp+0h] [ebp-50h]
  void **v19; // [esp+4h] [ebp-4Ch]
  const unsigned __int16 *v20; // [esp+4h] [ebp-4Ch]
  MENUITEMINFOW mii; // [esp+14h] [ebp-3Ch] BYREF

  v3 = this;
  if ( (*((_BYTE *)this + 252) || CSendToMenu::_IsDropTarget(this, (struct IShellItem2 *)punk))
    && CTLocalAllocPolicy::Alloc(64, (void *)0x118, (_DWORD *)&mii.hbmpItem + 1, v17, v19) >= 0 )
  {
    v4 = *((_DWORD *)&mii.hbmpItem + 1);
    if ( SHGetIDListFromObject(punk, (LPITEMIDLIST *)(*((_DWORD *)&mii.hbmpItem + 1) + 12)) >= 0 )
    {
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, HBITMAP *, int))punk->__vftable[1].Release)(
             punk->__vftable[1].Release,
             punk,
             0,
             &mii.hbmpItem,
             a2) >= 0 )
      {
        StringCchCopyW(128, (char *)(v4 + 22), (unsigned __int16 *)mii.hbmpItem, v18, v20);
        CoTaskMemFree(mii.hbmpItem);
      }
      HIDWORD(v15) = &mii.hbmpItem + 1;
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *))punk->QueryInterface)(
             punk->QueryInterface,
             punk,
             &_GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b) >= 0 )
      {
        v6 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 32);
        v7 = Global_WindowsStorage_Untyped_rgshil();
        (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, int, int))(**((_DWORD **)&mii.hbmpItem + 1) + 12))(
          *(_DWORD *)(**((_DWORD **)&mii.hbmpItem + 1) + 12),
          *((_DWORD *)&mii.hbmpItem + 1),
          v6,
          *(_DWORD *)(v7 + 36),
          536870916,
          v4 + 16);
        (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)&mii.hbmpItem + 1) + 8))(
          *(_DWORD *)(**((_DWORD **)&mii.hbmpItem + 1) + 8),
          *((_DWORD *)&mii.hbmpItem + 1));
        v3 = this;
      }
      *(_DWORD *)v4 = -1441927155;
      if ( StrChrW((PCWSTR)(v4 + 22), 0x26u) )
      {
        *(_DWORD *)(v4 + 8) = v4 + 22;
        v8 = (_WORD *)(v4 + 22);
      }
      else
      {
        v8 = (_WORD *)(v4 + 20);
        *(_WORD *)(v4 + 20) = 38;
        *(_DWORD *)(v4 + 8) = v4 + 20;
      }
      v9 = v8 + 1;
      while ( *v8++ )
        ;
      LODWORD(v15) = 44;
      *(_DWORD *)(v4 + 4) = v8 - v9;
      mii.cbSize = 48;
      memset(&mii.fMask, 0, v15);
      v11 = *((_DWORD *)v3 + 10) == 1;
      mii.wID = *((_DWORD *)v3 + 9) + *((_DWORD *)v3 + 14);
      mii.fMask = 483;
      mii.fType = 0;
      mii.fState = 0;
      LODWORD(mii.dwItemData) = v4;
      HIDWORD(mii.dwItemData) = v4 + 22;
      mii.cch = *(_DWORD *)(v4 + 16);
      if ( v11 )
      {
        if ( SetMenuItemInfoW(*((HMENU *)v3 + 12), 0, 1, &mii) )
        {
          LastError = 0;
        }
        else
        {
          LastError = GetLastError();
          v13 = LastError < 0;
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
            v13 = LastError < 0;
          }
          if ( !v13 )
            LastError = -2147467259;
        }
        *((_DWORD *)v3 + 10) = 2;
      }
      else
      {
        if ( InsertMenuItemW(*((HMENU *)v3 + 12), *((_DWORD *)v3 + 9), 1, &mii) )
        {
LABEL_27:
          *((_DWORD *)v3 + (*((_DWORD *)v3 + 9))++ + 17) = v4;
          v4 = 0;
          goto LABEL_28;
        }
        LastError = GetLastError();
        v14 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v14 = LastError < 0;
        }
        if ( !v14 )
          goto LABEL_28;
      }
      if ( LastError >= 0 )
        goto LABEL_27;
    }
LABEL_28:
    CSendToMenu::_FreeSendToItem(v5, (struct SENDTOITEM *)v4);
  }
}
