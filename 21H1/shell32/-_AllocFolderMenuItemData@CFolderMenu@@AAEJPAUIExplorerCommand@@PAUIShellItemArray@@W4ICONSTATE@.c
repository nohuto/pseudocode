/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@W4ICONSTATE@1@PAPAUFOLDERMENUITEMDATA@@@Z @ 0x69BB57B7
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LoadShield@@YGJPAPAUHBITMAP__@@@Z @ 0x698E1626 (-LoadShield@@YGJPAPAUHBITMAP__@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CFolderMenu::_AllocFolderMenuItemData(_DWORD *this, void *a2, unsigned int a3, int a4, unsigned int *a5)
{
  int result; // eax
  unsigned int v6; // edi
  const WCHAR *v7; // eax
  int v8; // eax
  int v9; // esi
  int v10; // eax
  unsigned int CachedImageIndexW; // esi
  int v12; // esi
  LPWSTR v13; // eax
  unsigned int v14; // [esp+0h] [ebp-40h]
  const struct _GUID *v15; // [esp+0h] [ebp-40h]
  void **v16; // [esp+4h] [ebp-3Ch]
  const struct _GUID *v17; // [esp+4h] [ebp-3Ch]
  int v18; // [esp+10h] [ebp-30h]
  unsigned int v19; // [esp+18h] [ebp-28h] BYREF
  LONG v20; // [esp+1Ch] [ebp-24h] BYREF
  _DWORD *v21; // [esp+20h] [ebp-20h]
  unsigned int v22; // [esp+24h] [ebp-1Ch]
  LPWSTR pszIconFile[5]; // [esp+28h] [ebp-18h] BYREF
  int v24; // [esp+3Ch] [ebp-4h]

  v21 = this;
  v22 = a3;
  *a5 = 0;
  result = CTLocalAllocPolicy::Alloc(64, (void *)0x34, &v19, v14, v16);
  v18 = result;
  if ( result >= 0 )
  {
    v6 = v19;
    (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)a2 + 36))(
      *(_DWORD *)(*(_DWORD *)a2 + 36),
      a2,
      v19 + 48);
    (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)a2 + 24))(
      *(_DWORD *)(*(_DWORD *)a2 + 24),
      a2,
      v6 + 32);
    (*(void (__thiscall **)(_DWORD, void *, unsigned int, unsigned int))(*(_DWORD *)a2 + 20))(
      *(_DWORD *)(*(_DWORD *)a2 + 20),
      a2,
      v22,
      v6 + 28);
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           v22,
           v6 + 24) >= 0 )
    {
      *(_DWORD *)v6 = -1441927155;
      if ( StrChrW(*(PCWSTR *)(v6 + 24), 0x26u) )
      {
        v7 = *(const WCHAR **)(v6 + 24);
      }
      else
      {
        v7 = (const WCHAR *)(v6 + 20);
        *(_WORD *)(v6 + 20) = 38;
      }
      *(_DWORD *)(v6 + 8) = v7;
      *(_DWORD *)(v6 + 4) = lstrlenW(v7);
    }
    if ( a4 == 1 || IsEqualGUID(v15, v17) )
    {
      pszIconFile[0] = 0;
      v24 = 0;
      v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, LPWSTR *))(*(_DWORD *)a2 + 16))(
             *(_DWORD *)(*(_DWORD *)a2 + 16),
             a2,
             v22,
             pszIconFile);
      v9 = *(_DWORD *)(v6 + 48) & 0x10;
      if ( v8 )
      {
        if ( v9 )
        {
          v12 = (int)v21;
          if ( v21[18] || LoadShield(v21 + 18) >= 0 )
            *(_DWORD *)(v6 + 16) = *(_DWORD *)(v12 + 72);
        }
      }
      else
      {
        v10 = PathParseIconLocationW(pszIconFile[0]);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile[0], v10, v9 != 0 ? 512 : 1024);
        if ( CachedImageIndexW != -1 )
        {
          v20 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 32);
          v21 = *(_DWORD **)(Global_WindowsStorage_Untyped_rgshil() + 36);
          CreateBitmapFromIcon(0, CachedImageIndexW, (int)v21, &v20, (_DWORD *)(v6 + 16));
        }
      }
      v24 = 1;
      v13 = pszIconFile[0];
      pszIconFile[0] = 0;
      CoTaskMemFree(v13);
      v24 = -1;
    }
    *(_DWORD *)(v6 + 12) = a2;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    *a5 = v6;
    return v18;
  }
  return result;
}
