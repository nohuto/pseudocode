/*
 * XREFs of ?PositionFileFromDrop@CCopyThread@@AAEXPAUIFolderView2@@PBG@Z @ 0x69C5D05C
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CCopyThread::PositionFileFromDrop(
        CCopyThread *this,
        struct IFolderView2 *a2,
        const unsigned __int16 *a3)
{
  ITEMIDLIST *v4; // esi
  int v5; // edi
  int v6; // ecx
  int v7; // [esp+14h] [ebp-20h]
  LPITEMIDLIST ID; // [esp+18h] [ebp-1Ch] BYREF
  LPCITEMIDLIST pidl[5]; // [esp+1Ch] [ebp-18h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  SHSimpleIDListFromFindDataAndFlags(a3, (int)a3, (LPITEMIDLIST *)pidl);
  v4 = (ITEMIDLIST *)pidl[0];
  pidl[1] = pidl[0];
  v10 = 0;
  if ( !pidl[0] )
    goto LABEL_9;
  ID = ILFindLastID(pidl[0]);
  SHChangeNotify(0, 0x1000u, 0, 0);
  v5 = *((_DWORD *)this + 21);
  v7 = 1;
  if ( *((_DWORD *)this + 12) )
  {
    if ( v5 )
    {
LABEL_7:
      v6 = *((_DWORD *)this + 22);
      *((_DWORD *)this + 13) = *((_DWORD *)this + 10)
                             + *(_DWORD *)(v5 + 8 * v6) * *((_DWORD *)this + 17) / *((_DWORD *)this + 19);
      *((_DWORD *)this + 14) = *((_DWORD *)this + 11)
                             + *((_DWORD *)this + 18) * *(_DWORD *)(v5 + 8 * v6 + 4) / *((_DWORD *)this + 20);
      goto LABEL_8;
    }
    *((_DWORD *)this + 14) += *((_DWORD *)this + 16);
  }
  else
  {
    *((_DWORD *)this + 13) = *((_DWORD *)this + 10);
    *((_DWORD *)this + 14) = *((_DWORD *)this + 11);
    v7 = 29;
    *((_DWORD *)this + 12) = 1;
  }
  if ( v5 )
    goto LABEL_7;
LABEL_8:
  ((void (__thiscall *)(HRESULT (__stdcall *)(IFolderView2 *, UINT, LPCITEMIDLIST *, POINT *, DWORD), struct IFolderView2 *, int, LPITEMIDLIST *, char *, int))a2->lpVtbl->SelectAndPositionItems)(
    a2->lpVtbl->SelectAndPositionItems,
    a2,
    1,
    &ID,
    *((_BYTE *)this + 33) != 0 ? (char *)this + 52 : 0,
    v7);
LABEL_9:
  v10 = -1;
  if ( v4 )
    CoTaskMemFree(v4);
}
