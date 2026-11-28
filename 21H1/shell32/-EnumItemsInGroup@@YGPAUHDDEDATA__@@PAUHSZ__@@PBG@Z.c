/*
 * XREFs of ?EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z @ 0x69C6ED7C
 * Callers:
 *     ?DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z @ 0x69C6E6FF (-DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathGetShortPath@4 @ 0x69A7D880 (_PathGetShortPath@4.c)
 *     _ILCreateFromPathW@4 @ 0x69AAB560 (_ILCreateFromPathW@4.c)
 *     ?GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@PAUIPersistFile@@@Z @ 0x69C6F8BE (-GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@P.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YGPAUHDDEDATA__@@PBGPAUHSZ__@@@Z @ 0x69C7064A (-_DdeCreateDataHandleFromUnicode@@YGPAUHDDEDATA__@@PBGPAUHSZ__@@@Z.c)
 */

HDDEDATA __fastcall EnumItemsInGroup(int a1, unsigned __int16 *a2)
{
  int v3; // ebx
  BOOL v4; // esi
  HANDLE FirstFileW; // eax
  const ITEMIDLIST *v6; // eax
  int v7; // esi
  char *v8; // edi
  int v9; // eax
  int v10; // ebx
  _DWORD *ItemPtr; // eax
  int v12; // esi
  char *v13; // eax
  SIZE_T v15; // [esp-8h] [ebp-CE8h]
  size_t v16; // [esp-4h] [ebp-CE4h]
  size_t v17; // [esp-4h] [ebp-CE4h]
  unsigned int v18; // [esp+0h] [ebp-CE0h]
  unsigned int v19; // [esp+0h] [ebp-CE0h]
  unsigned int v20; // [esp+0h] [ebp-CE0h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-CE0h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-CDCh]
  unsigned __int16 *v23; // [esp+4h] [ebp-CDCh]
  unsigned __int16 *v24; // [esp+4h] [ebp-CDCh]
  HDDEDATA DataHandleFromUnicode; // [esp+14h] [ebp-CCCh]
  BOOL v26; // [esp+18h] [ebp-CC8h]
  int v27; // [esp+1Ch] [ebp-CC4h]
  ITEMIDLIST *v28; // [esp+20h] [ebp-CC0h]
  LPVOID v29; // [esp+20h] [ebp-CC0h]
  struct _DSA *hdsa; // [esp+24h] [ebp-CBCh]
  unsigned __int16 *v32; // [esp+28h] [ebp-CB8h]
  void *v33; // [esp+2Ch] [ebp-CB4h] BYREF
  struct IShellFolder *v34; // [esp+30h] [ebp-CB0h] BYREF
  LPVOID pv; // [esp+34h] [ebp-CACh] BYREF
  void *ppv; // [esp+38h] [ebp-CA8h] BYREF
  struct _ITEMID_CHILD *v37; // [esp+3Ch] [ebp-CA4h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+40h] [ebp-CA0h] BYREF
  _BYTE pitem[28]; // [esp+290h] [ebp-A50h] BYREF
  int v40; // [esp+2ACh] [ebp-A34h] BYREF
  WCHAR String[1040]; // [esp+2B0h] [ebp-A30h] BYREF
  WCHAR pszPath[262]; // [esp+AD0h] [ebp-210h] BYREF

  DataHandleFromUnicode = 0;
  v3 = 0;
  if ( (int)SHGetFolderPathEx(&FOLDERID_Programs, 0, 0, pszPath, 260) >= 0 )
  {
    LODWORD(v16) = 260;
    PathCchAddBackslash(pszPath, v16);
    if ( StringCchCatW(260, pszPath, a2, v18, v22) >= 0 )
    {
      v26 = 0;
      v4 = 0;
      FirstFileW = FindFirstFileW(pszPath, &FindFileData);
      if ( FirstFileW == (HANDLE)-1 )
      {
        if ( !SHRestrictionLookup(
                0x400000,
                0,
                &dword_69803420,
                &g_rgRestrictionItemValues,
                156,
                &g_lRestrictionsVersionNumber)
          && SHGetSpecialFolderPathW(0, pszPath, 23, 0) )
        {
          LODWORD(v17) = 260;
          PathCchAddBackslash(pszPath, v17);
          v4 = StringCchCatW(260, pszPath, a2, v19, v23) >= 0;
        }
        v26 = v4;
      }
      else
      {
        v4 = 1;
        FindClose(FirstFileW);
      }
      if ( v4 )
      {
        hdsa = DSA_Create(28, 0);
        if ( hdsa )
        {
          v27 = 0;
          v6 = ILCreateFromPathW(pszPath);
          v28 = (ITEMIDLIST *)v6;
          if ( v6 )
          {
            if ( SHBindToObject(0, v6, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
            {
              if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **))(*(_DWORD *)ppv + 16))(
                      *(_DWORD *)(*(_DWORD *)ppv + 16),
                      ppv,
                      0,
                      64,
                      &v33) )
              {
                if ( CoCreateInstance(
                       &CLSID_ShellLink,
                       0,
                       1u,
                       &_GUID_000214f9_0000_0000_c000_000000000046,
                       (LPVOID *)&v37) >= 0 )
                {
                  if ( (**(int (__thiscall ***)(_DWORD, struct _ITEMID_CHILD *, GUID *, struct IShellFolder **))v37)(
                         **(_DWORD **)v37,
                         v37,
                         &_GUID_0000010b_0000_0000_c000_000000000046,
                         &v34) >= 0 )
                  {
                    while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, int *))(*(_DWORD *)v33 + 12))(
                               *(_DWORD *)(*(_DWORD *)v33 + 12),
                               v33,
                               1,
                               &pv,
                               &v40)
                         && v40 == 1 )
                    {
                      if ( GroupItem_GetLinkInfo(
                             (const unsigned __int16 *)pv,
                             (struct GROUPITEM *)ppv,
                             v37,
                             v34,
                             (struct IShellLinkW *)HIDWORD(v17),
                             (struct IPersistFile *)v23) )
                      {
                        g_pfn_DSA_InsertItem(hdsa, v3++, pitem);
                      }
                      CoTaskMemFree(pv);
                    }
                    v27 = 1;
                    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v34->lpVtbl->Release)(
                      v34->lpVtbl->Release,
                      v34);
                  }
                  (*(void (__thiscall **)(_DWORD, struct _ITEMID_CHILD *))(*(_DWORD *)v37 + 8))(
                    *(_DWORD *)(*(_DWORD *)v37 + 8),
                    v37);
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            }
            CoTaskMemFree(v28);
            if ( v27 )
            {
              PathGetShortPath(pszPath);
              if ( StringCchPrintfW((va_list)1, String, 1040, L"\"%s\",%s,%d,%d,%d\r\n", a2, pszPath, v3, 1, v26) >= 0 )
              {
                v7 = lstrlenW(String) + 1;
                v32 = (unsigned __int16 *)v7;
                LODWORD(v17) = 2 * v7;
                v8 = (char *)LocalAlloc(0x40u, v17);
                if ( v8 )
                {
                  StringCchCopyW(v7, v8, String, v20, v23);
                  v9 = 0;
                  v10 = v3 - 1;
                  do
                  {
                    if ( v10 < 0 )
                      break;
                    ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, v10);
                    v29 = (LPVOID)StringCchPrintfW(
                                    v8,
                                    String,
                                    1040,
                                    L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                                    *ItemPtr,
                                    ItemPtr[1],
                                    ItemPtr[2],
                                    ItemPtr[3],
                                    ((v10 % 7) << 6) + 32,
                                    ((v10 / 7) << 6) + 32,
                                    ItemPtr[4],
                                    *((unsigned __int16 *)ItemPtr + 12),
                                    ItemPtr[5]);
                    if ( (int)v29 < 0 )
                      goto LABEL_37;
                    v12 = (int)v32 + lstrlenW(String) + 1;
                    v32 = (unsigned __int16 *)v12;
                    HIDWORD(v15) = 66;
                    LODWORD(v15) = 2 * v12;
                    v13 = (char *)LocalReAlloc(v8, v15, (UINT)v21);
                    if ( v13 )
                    {
                      v8 = v13;
                      StringCchCatW(v12, v13, String, (unsigned int)v21, v24);
                      v9 = (int)v29;
                      --v10;
                    }
                    else
                    {
                      v9 = -2147024882;
                    }
                  }
                  while ( v9 >= 0 );
                  if ( v9 >= 0 )
                    DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode(v21, (HSZ)v24);
LABEL_37:
                  LocalFree(v8);
                }
              }
            }
          }
          DSA_DestroyCallback(hdsa, (PFNDAENUMCALLBACK)DSA_DestroyGroupCallback, 0);
        }
      }
    }
  }
  return DataHandleFromUnicode;
}
