/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992C8C0 (-s_ViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z @ 0x6992B1A0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5 (-_SetRedraw@CListViewHost@@AAEXH@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UAGJXZ @ 0x6994C020 (-OnImageListChanged@CListViewHost@@UAGJXZ.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C69D (-UpdateImagesPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_OnWinIniChange@CListViewHost@@AAEXIPBG@Z @ 0x6996AFAF (-_OnWinIniChange@CListViewHost@@AAEXIPBG@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z @ 0x699771C4 (-_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _DrawMenuItem@20 @ 0x69A78590 (_DrawMenuItem@20.c)
 *     _MeasureMenuItem@16 @ 0x69A78870 (_MeasureMenuItem@16.c)
 *     ?_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z @ 0x69C04624 (-_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AAEHABU_tagpropertykey@@@Z @ 0x69C04B98 (-_GetColumnIconIndex@CListViewHost@@AAEHABU_tagpropertykey@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AAEXXZ @ 0x69C057A1 (-_OnColumnOrderChanged@CListViewHost@@AAEXXZ.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ @ 0x69C0587B (-_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AAEXXZ @ 0x69C05BE6 (-_OnScrollTimerExpired@CListViewHost@@AAEXXZ.c)
 */

int __thiscall CListViewHost::_ViewSubclassWndProc(HWND *this, HWND a2, unsigned int a3, HWND hWnd, unsigned int a5)
{
  unsigned int v5; // edx
  int v6; // ebx
  HWND v8; // ecx
  int v9; // eax
  int v10; // eax
  int (__thiscall *v11)(_DWORD, HWND, unsigned int, HWND, unsigned int); // edi
  void *updated; // eax
  int (__thiscall *v14)(_DWORD, HWND, _DWORD, int, struct _tagpropertykey *); // ecx
  int (__thiscall *v15)(_DWORD, HWND, struct _tagpropertykey *, WCHAR *, int); // ecx
  int ColumnIconIndex; // eax
  int (__thiscall *v17)(_DWORD, HWND, _DWORD, int, unsigned int *); // ecx
  int (__thiscall *v18)(_DWORD, HWND, unsigned int *, _BYTE *, int); // ecx
  HWND v19; // edi
  DWORD MessagePos; // eax
  int v21; // eax
  __int128 v22; // [esp+Ch] [ebp-480h]
  unsigned int v23; // [esp+14h] [ebp-478h]
  const char *v24; // [esp+18h] [ebp-474h]
  _BYTE v25[12]; // [esp+1Ch] [ebp-470h]
  int v26; // [esp+1Ch] [ebp-470h]
  CListViewHost *v27; // [esp+28h] [ebp-464h]
  struct tagPOINT v28; // [esp+2Ch] [ebp-460h] BYREF
  tagPOINT Point; // [esp+34h] [ebp-458h] BYREF
  int v30; // [esp+3Ch] [ebp-450h]
  int v31; // [esp+40h] [ebp-44Ch]
  struct _tagpropertykey v32; // [esp+4Ch] [ebp-440h] BYREF
  unsigned int v33[5]; // [esp+60h] [ebp-42Ch] BYREF
  WCHAR String[260]; // [esp+74h] [ebp-418h] BYREF
  _BYTE v35[524]; // [esp+27Ch] [ebp-210h] BYREF

  v5 = a5;
  v6 = 0;
  *(_QWORD *)&v25[4] = __PAIR64__((unsigned int)a2, a5);
  v8 = a2;
  v27 = (CListViewHost *)this;
  if ( a3 < 0x21 && a3 >= 0x1B )
    goto LABEL_10;
  if ( a3 == 78 )
  {
    if ( ((unsigned int)this[123] & 0x100) == 0
      || *(_DWORD *)(a5 + 4) == 1 && ((v21 = *(_DWORD *)(a5 + 8), v21 == -103) || v21 == -104) )
    {
      v9 = *(_DWORD *)(a5 + 4);
      v28.x = 0;
      v6 = 0;
      if ( v9 == 1 )
      {
        v28.x = 1;
        v10 = CListViewHost::_OnLVNotify((CListViewHost *)this, (struct tagNMLISTVIEW *)a5);
      }
      else
      {
        if ( GetParent(*(HWND *)a5) != this[121] )
        {
LABEL_7:
          if ( v28.x )
            return v6;
LABEL_34:
          v5 = a5;
LABEL_35:
          v8 = a2;
          goto LABEL_10;
        }
        v28.x = 1;
        v10 = CListViewHost::_OnHdrNotify((CListViewHost *)this, (struct tagNMHEADERW *)a5);
      }
      v6 = v10;
      goto LABEL_7;
    }
LABEL_10:
    v11 = (int (__thiscall *)(_DWORD, HWND, unsigned int, HWND, unsigned int))dword_69D42D70;
    if ( dword_69D42D70 == (int (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))-1 )
    {
      _GetProcFromComCtl32(&dword_69D42D70, 413);
      v11 = (int (__thiscall *)(_DWORD, HWND, unsigned int, HWND, unsigned int))dword_69D42D70;
      v8 = a2;
      v5 = a5;
    }
    if ( v11 )
      return v11(v11, v8, a3, hWnd, v5);
    else
      return 0;
  }
  v28.x = (unsigned __int16)a5;
  if ( a3 <= 0x2C )
  {
    if ( a3 == 44 )
    {
      if ( *(_DWORD *)a5 != 1 || !this[124] )
        goto LABEL_10;
      v17 = *(int (__thiscall **)(_DWORD, HWND, _DWORD, int, unsigned int *))(*(_DWORD *)this[156] + 104);
      if ( v17(v17, this[156], 0, *(_DWORD *)(a5 + 8) - 1, v33) >= 0 )
      {
        v18 = *(int (__thiscall **)(_DWORD, HWND, unsigned int *, _BYTE *, int))(*(_DWORD *)this[156] + 68);
        if ( v18(v18, this[156], v33, v35, 260) >= 0 )
          return MeasureMenuItem(a5, v35, 1, 0);
      }
    }
    else
    {
      switch ( a3 )
      {
        case 5u:
          v6 = DefSubclassProc(hWnd, a5, *((WPARAM *)&v22 + 1), *(LPARAM *)v25);
          updated = (void *)CListViewHost::UpdateImagesPerWorkArea((CListViewHost *)this);
          if ( (int)updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
              updated,
              v23,
              v24,
              v26);
          break;
        case 0xAu:
          this[123] = (HWND)((unsigned int)this[123] & 0xFFFFFFFD | (hWnd != 0 ? 0 : 2));
          goto LABEL_35;
        case 0x15u:
          g_crAltColor = -1;
          g_crAltEncryptedColor = -1;
          CListViewHost::_UpdateArrangeFeedback((CListViewHost *)this);
          goto LABEL_34;
        case 0x1Au:
          CListViewHost::_OnWinIniChange((CListViewHost *)this, (unsigned int)hWnd, (const unsigned __int16 *)a5);
          goto LABEL_34;
        case 0x21u:
          if ( (_WORD)a5 != 1 )
            goto LABEL_10;
          GetCursorPos(&Point);
          ScreenToClient(this[121], &Point);
          DWORD1(v22) = &Point;
          LODWORD(v22) = -1;
          SendMessageW(this[121], 0x1012u, v22, *((LPARAM *)&v22 + 1));
          if ( v31 != -1 && (v30 & 0xE) != 0 || v30 == 0x10000000 )
            v6 = 3;
          else
            v6 = 1;
          break;
        case 0x2Bu:
          if ( *(_DWORD *)a5 != 1 || !this[124] )
            goto LABEL_10;
          v14 = *(int (__thiscall **)(_DWORD, HWND, _DWORD, int, struct _tagpropertykey *))(*(_DWORD *)this[156] + 104);
          if ( v14(v14, this[156], 0, *(_DWORD *)(a5 + 8) - 1, &v32) >= 0 )
          {
            v15 = *(int (__thiscall **)(_DWORD, HWND, struct _tagpropertykey *, WCHAR *, int))(*(_DWORD *)this[156] + 68);
            if ( v15(v15, this[156], &v32, String, 260) >= 0 )
            {
              ColumnIconIndex = CListViewHost::_GetColumnIconIndex((CListViewHost *)this, &v32);
              DrawMenuItem(a5, String, ColumnIconIndex, 0, 0);
            }
          }
          break;
        default:
          goto LABEL_10;
      }
    }
  }
  else
  {
    if ( a3 > 0x4A9 )
    {
      if ( a3 == 1194 )
      {
        CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)this);
        return v6;
      }
      if ( a3 == 1204 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)(this + 16));
        return v6;
      }
      goto LABEL_10;
    }
    if ( a3 == 1193 )
    {
      CListViewHost::_OnColumnOrderChanged((CListViewHost *)this);
      RedrawWindow(this[121], 0, 0, 0x105u);
      return v6;
    }
    if ( a3 != 123 )
    {
      if ( a3 == 275 )
      {
        if ( hWnd == (HWND)4 )
        {
          DWORD1(v22) = 4;
          KillTimer(a2, *(UINT_PTR *)((char *)&v22 + 4));
          CListViewHost::_OnScrollTimerExpired((CListViewHost *)this);
          return v6;
        }
        if ( ((unsigned int)this[123] & 0x100) == 0 && hWnd == (HWND)1 )
        {
          DWORD1(v22) = 1;
          KillTimer(a2, *(UINT_PTR *)((char *)&v22 + 4));
          CListViewHost::_SetRedraw((CListViewHost *)this, 0);
          CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(this + 17), 0);
          *((_BYTE *)this + 453) = 0;
          return v6;
        }
      }
      goto LABEL_10;
    }
    v19 = (HWND)SendMessageW(this[121], 0x101Fu, 0LL, *((LPARAM *)&v22 + 1));
    if ( GetFocus() != v19 )
      goto LABEL_34;
    v28.x = SLOWORD(v28.x);
    v28.y = SHIWORD(a5);
    if ( a5 == -1 )
    {
      MessagePos = GetMessagePos();
      v28.x = (__int16)MessagePos;
      v28.y = SHIWORD(MessagePos);
    }
    CListViewHost::_DoColumnsMenu(v27, &v28);
  }
  return v6;
}
