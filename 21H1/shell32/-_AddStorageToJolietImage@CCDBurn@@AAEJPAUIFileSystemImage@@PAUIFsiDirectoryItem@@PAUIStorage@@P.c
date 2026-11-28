/*
 * XREFs of ?_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@PBGI@Z @ 0x69A2BCD5
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z @ 0x69A2BB54 (-_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@PBGI@Z @ 0x69A2BCD5 (-_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@P.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@PBGI@Z @ 0x69A2BCD5 (-_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@P.c)
 *     ?_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@UtagSTATSTG@@PBG@Z @ 0x69A2BFED (-_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@Ut.c)
 *     ?_CreateDirInJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@UtagSTATSTG@@PAPAU3@@Z @ 0x69A2D3AA (-_CreateDirInJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@UtagSTATSTG@@PA.c)
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CGJPAGK@Z @ 0x69A30783 (-_GetStagingAreaLocalizedResource@CCDBurn@@CGJPAGK@Z.c)
 *     _GetShellClassInfo@16 @ 0x69A64D8F (_GetShellClassInfo@16.c)
 */

HRESULT __thiscall CCDBurn::_AddStorageToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  HRESULT v7; // edi
  int DirInJolietImage; // eax
  int v9; // eax
  int v10; // ecx
  _BYTE v11[76]; // [esp-4Ch] [ebp-6F0h] BYREF
  unsigned __int16 *v12; // [esp+0h] [ebp-6A4h]
  unsigned int v13; // [esp+4h] [ebp-6A0h]
  struct IFsiDirectoryItem *v14; // [esp+10h] [ebp-694h]
  struct IStorage *v15; // [esp+14h] [ebp-690h]
  struct IFileSystemImage *v16; // [esp+18h] [ebp-68Ch]
  _DWORD v17[20]; // [esp+1Ch] [ebp-688h] BYREF
  struct IFsiDirectoryItem *v18; // [esp+6Ch] [ebp-638h] BYREF
  struct tagSTATSTG v19; // [esp+70h] [ebp-634h] BYREF
  WCHAR String2[260]; // [esp+284h] [ebp-420h] BYREF
  WCHAR pszPathOut[266]; // [esp+48Ch] [ebp-218h] BYREF
  int v22; // [esp+6A0h] [ebp-4h]

  v17[1] = this;
  v16 = a2;
  v17[0] = a5;
  v14 = a3;
  v15 = a4;
  if ( *((_DWORD *)this + 155) )
    return -2147023673;
  v19.cbSize.LowPart = 0;
  v22 = 0;
  v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, DWORD, void *, DWORD, IEnumSTATSTG **), struct IStorage *, _DWORD, _DWORD, _DWORD, ULARGE_INTEGER *))a4->EnumElements)(
         a4->EnumElements,
         a4,
         0,
         0,
         0,
         &v19.cbSize);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, DWORD))(*(_DWORD *)v19.cbSize.LowPart + 20))(
           *(_DWORD *)(*(_DWORD *)v19.cbSize.LowPart + 20),
           v19.cbSize.LowPart);
    while ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, DWORD, int, _DWORD *, struct IFsiDirectoryItem **))(*(_DWORD *)v19.cbSize.LowPart
                                                                                            + 12))(
             *(_DWORD *)(*(_DWORD *)v19.cbSize.LowPart + 12),
             v19.cbSize.LowPart,
             1,
             &v17[2],
             &v18);
      if ( v7 < 0 )
        break;
      if ( !v18 )
      {
        v7 = 0;
        break;
      }
      if ( v17[3] == 1 )
      {
        v19.pwcsName = 0;
        LOBYTE(v22) = 1;
        *(_DWORD *)v11 = &v19;
        qmemcpy(&v11[4], &v17[2], 0x48u);
        DirInJolietImage = CCDBurn::_CreateDirInJolietImage(
                             0,
                             v16,
                             v14,
                             *(struct tagSTATSTG *)v11,
                             *(struct IFsiDirectoryItem ***)&v11[72]);
        v7 = DirInJolietImage;
        if ( DirInJolietImage < 0 )
        {
          if ( DirInJolietImage == -1062555360 )
          {
            *(_QWORD *)(v17[1] + 656) = *(_QWORD *)(v17[1] + 640) - *(_QWORD *)(v17[1] + 648);
          }
          else
          {
            v9 = v17[1];
            *(_DWORD *)(v17[1] + 656) = 0;
            *(_DWORD *)(v9 + 660) = 0;
          }
        }
        else
        {
          v19.type = 0;
          LOBYTE(v22) = 2;
          v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, const OLECHAR *, IStorage *, DWORD, SNB, DWORD, IStorage **), struct IStorage *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, DWORD *))v15->OpenStorage)(
                 v15->OpenStorage,
                 v15,
                 v17[2],
                 0,
                 0,
                 0,
                 0,
                 &v19.type);
          if ( v7 >= 0 )
          {
            *(_DWORD *)&v11[68] = v17[0];
            *(_DWORD *)&v11[64] = 260;
            v7 = PathCchCombine(pszPathOut, *(size_t *)&v11[64], (PCWSTR)v17[2], v12);
            if ( v7 >= 0 )
              v7 = CCDBurn::_AddStorageToJolietImage(
                     (CCDBurn *)v17[1],
                     v16,
                     (struct IFsiDirectoryItem *)v19.pwcsName,
                     (struct IStorage *)v19.type,
                     pszPathOut,
                     a6 + 1);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19.type);
        }
        LOBYTE(v22) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19);
      }
      else if ( v17[3] == 2 )
      {
        if ( !a6
          && CompareStringOrdinal((LPCWCH)v17[2], -1, L"desktop.ini", -1, 1) == 2
          && CCDBurn::_GetStagingAreaLocalizedResource(v12, v13) >= 0
          && GetShellClassInfo(v17[0], L"LocalizedResourceName", (char *)&v19.cbSize.QuadPart + 4, v10)
          && CompareStringOrdinal((LPCWCH)&v19.cbSize.QuadPart + 2, -1, String2, -1, 1) == 2 )
        {
          v7 = 0;
        }
        else
        {
          *(_DWORD *)v11 = v17[0];
          qmemcpy(&v11[4], &v17[2], 0x48u);
          v7 = CCDBurn::_AddStreamToJolietImage(
                 (CCDBurn *)v17[1],
                 v16,
                 v14,
                 v15,
                 *(struct tagSTATSTG *)v11,
                 *(const unsigned __int16 **)&v11[72]);
        }
      }
      CoTaskMemFree((LPVOID)v17[2]);
      if ( *(_DWORD *)(v17[1] + 620) )
      {
        v7 = -2147023673;
        break;
      }
    }
  }
  v22 = 3;
  if ( v19.cbSize.LowPart )
    (*(void (__thiscall **)(_DWORD, DWORD))(*(_DWORD *)v19.cbSize.LowPart + 8))(
      *(_DWORD *)(*(_DWORD *)v19.cbSize.LowPart + 8),
      v19.cbSize.LowPart);
  return v7;
}
