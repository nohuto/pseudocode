/*
 * XREFs of ?OnGETWORKINGDIR@CResultsFolderViewCB@@AAEJKIPAG@Z @ 0x69BB35C1
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z @ 0x69BB3AF0 (-RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetPathFromIDListEx@16 @ 0x699651F0 (_SHGetPathFromIDListEx@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetFolderFromItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB2BD0 (-GetFolderFromItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CResultsFolderViewCB::OnGETWORKINGDIR(
        CResultsFolderViewCB *this,
        unsigned int a2,
        DWORD cchPath,
        unsigned __int16 *pszPath)
{
  signed int FolderFromItem; // esi
  signed int LastError; // eax
  bool v7; // sf
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-24h] BYREF
  LPVOID pv; // [esp+14h] [ebp-20h] BYREF
  _BYTE v11[4]; // [esp+18h] [ebp-1Ch] BYREF
  void *v12; // [esp+1Ch] [ebp-18h] BYREF
  void *v13[4]; // [esp+20h] [ebp-14h] BYREF
  int v14; // [esp+30h] [ebp-4h]

  v12 = 0;
  v14 = 0;
  FolderFromItem = (*(int (__thiscall **)(_DWORD, char *, GUID *, void **))(*((_DWORD *)this + 4) + 16))(
                     *(_DWORD *)(*((_DWORD *)this + 4) + 16),
                     (char *)this + 16,
                     &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &v12);
  if ( FolderFromItem >= 0 )
  {
    v13[0] = 0;
    LOBYTE(v14) = 1;
    FolderFromItem = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v12 + 32))(
                       *(_DWORD *)(*(_DWORD *)v12 + 32),
                       v12,
                       1,
                       &_GUID_000214f2_0000_0000_c000_000000000046,
                       v13);
    if ( FolderFromItem >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)v13[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v13[0] + 12),
             v13[0],
             1,
             &pv,
             v11) )
      {
        FolderFromItem = -2147467259;
      }
      else
      {
        FolderFromItem = CResultsFolder::GetFolderFromItem(
                           (CResultsFolder *)(*((_DWORD *)this + 10) + 32),
                           (const struct _ITEMID_CHILD *)pv,
                           (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        if ( FolderFromItem >= 0 )
        {
          if ( SHGetPathFromIDListEx(pidl, pszPath, cchPath, 0) )
          {
            FolderFromItem = 0;
          }
          else
          {
            LastError = GetLastError();
            FolderFromItem = LastError;
            v7 = LastError < 0;
            if ( LastError > 0 )
            {
              FolderFromItem = (unsigned __int16)LastError | 0x80070000;
              v7 = 1;
            }
            if ( !v7 )
              FolderFromItem = -2147467259;
          }
          CoTaskMemFree((LPVOID)pidl);
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return FolderFromItem;
}
