/*
 * XREFs of ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x18009F56C
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x18009F060 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCLSIDFromString @ 0x18009F530 (SHCLSIDFromString.c)
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x18009F81C (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x18022FC00 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadTopViews(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned int v6; // edi
  struct _DSA *v7; // rcx
  HDSA v8; // rax
  DWORD v9; // r14d
  GUID *v10; // rdx
  unsigned int v11; // edx
  int i; // edi
  struct _DSA *v13; // rcx
  int v14; // eax
  struct _DSA *v16; // rcx
  signed int v17; // eax
  __int128 *ItemPtr; // rax
  int v19; // esi
  int v20; // edi
  struct _DSA *v21; // rcx
  int v22; // eax
  PVOID v23; // rax
  __int64 v24; // rcx
  _DWORD *v25; // rax
  const struct _GUID *phkResult; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName[2]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-A0h] BYREF
  CLSID pitem; // [rsp+70h] [rbp-90h] BYREF
  __int128 v34; // [rsp+80h] [rbp-80h]
  WCHAR Name[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = 0;
  if ( (int)StringCchPrintfW(
              SubKey,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
  {
    v30 = 0;
    SHRegGetDWORD(hKey, 0LL, L"OverrideParentTopViews", &v30);
    if ( v30 )
    {
      while ( 1 )
      {
        v16 = (struct _DSA *)*((_QWORD *)this + 148);
        v17 = v16 ? *(_DWORD *)v16 : 0;
        if ( (int)v6 >= v17 )
          break;
        ItemPtr = (__int128 *)g_pfn_DSA_GetItemPtr(v16, v6);
        pitem = (CLSID)*((_OWORD *)this + 3);
        v34 = *ItemPtr;
        if ( (int)SHGetTopViewDescription(&pitem, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, cchName) >= 0 )
        {
          if ( (***(int (__fastcall ****)(_QWORD, GUID *, IUnknown **))cchName)(
                 *(_QWORD *)cchName,
                 &GUID_f0dc6529_f1a4_4d8c_b199_5cabbc70ad64,
                 &punk) >= 0 )
          {
            ((void (__fastcall *)(IUnknown *, char *))punk->lpVtbl[1].QueryInterface)(punk, (char *)this + 32);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cchName + 16LL))(*(_QWORD *)cchName);
        }
        ++v6;
      }
    }
    else
    {
      v7 = (struct _DSA *)*((_QWORD *)this + 148);
      if ( v7 )
      {
        g_pfn_DSA_DestroyCallback(v7, DSA_ClearTopViewEntry, 0LL);
        *((_QWORD *)this + 148) = 0LL;
      }
      v8 = g_pfn_DSA_Create(32, 5);
      *((_QWORD *)this + 148) = v8;
      if ( !v8 )
      {
        v6 = -2147024882;
LABEL_22:
        RegCloseKey(hKey);
        return v6;
      }
    }
    v9 = 0;
    v6 = 0;
    cchName[0] = 39;
    if ( !RegEnumKeyExW(hKey, 0, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
    {
      do
      {
        cchName[0] = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          punk = 0LL;
          if ( v30 || (v10 = &GUID_NULL, a3) )
            v10 = (GUID *)((char *)this + 48);
          CTopViewDescription_Create((const struct _GUID *)this + 2, v10, &pclsid, a2, phkResult, (void **)&punk);
          if ( v30 )
          {
            v19 = 0;
            v20 = 0;
            do
            {
              v21 = (struct _DSA *)*((_QWORD *)this + 148);
              if ( v21 )
                v22 = *(_DWORD *)v21;
              else
                v22 = 0;
              if ( v20 >= v22 )
                break;
              v23 = g_pfn_DSA_GetItemPtr(v21, v20);
              v24 = *(_QWORD *)v23 - *(_QWORD *)&pclsid.Data1;
              if ( *(_QWORD *)v23 == *(_QWORD *)&pclsid.Data1 )
                v24 = *((_QWORD *)v23 + 1) - *(_QWORD *)pclsid.Data4;
              if ( !v24 )
              {
                v19 = 1;
                if ( punk )
                {
                  IUnknown_Set((IUnknown **)v23 + 3, punk);
                }
                else
                {
                  if ( v23 )
                    SafeRelease<IUpdatableItemSet>((__int64 *)v23 + 3);
                  g_pfn_DSA_DeleteItem(*((HDSA *)this + 148), v20);
                }
              }
              ++v20;
            }
            while ( !v19 );
          }
          else if ( punk )
          {
            v31 = 0;
            SHRegGetDWORD(hKey, Name, L"Order", &v31);
            v11 = v31;
            for ( i = 0; ; ++i )
            {
              v13 = (struct _DSA *)*((_QWORD *)this + 148);
              if ( v13 )
              {
                v14 = *(_DWORD *)v13;
              }
              else
              {
                v14 = 0;
                v13 = 0LL;
              }
              if ( i >= v14 )
                break;
              v25 = g_pfn_DSA_GetItemPtr(v13, i);
              v11 = v31;
              if ( v25[4] >= v31 )
              {
                v13 = (struct _DSA *)*((_QWORD *)this + 148);
                break;
              }
            }
            LODWORD(v34) = v11;
            pitem = pclsid;
            *((_QWORD *)&v34 + 1) = punk;
            if ( DSA_InsertItem(v13, i, &pitem) != -1 )
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
        }
        ++v9;
      }
      while ( !RegEnumKeyExW(hKey, v9, Name, cchName, 0LL, 0LL, 0LL, 0LL) );
      v6 = 0;
    }
    goto LABEL_22;
  }
  return v6;
}
