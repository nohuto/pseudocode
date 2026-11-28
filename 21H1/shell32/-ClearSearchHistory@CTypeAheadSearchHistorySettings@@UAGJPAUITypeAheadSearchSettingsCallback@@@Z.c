/*
 * XREFs of ?ClearSearchHistory@CTypeAheadSearchHistorySettings@@UAGJPAUITypeAheadSearchSettingsCallback@@@Z @ 0x69CAB560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateHistoryKeyForPackage@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB8E7 (-_CreateHistoryKeyForPackage@@YGJPBG00KPAPAUHKEY__@@@Z.c)
 */

HRESULT __userpurge CTypeAheadSearchHistorySettings::ClearSearchHistory@<eax>(
        va_list a1@<edi>,
        CTypeAheadSearchHistorySettings *this,
        struct ITypeAheadSearchSettingsCallback *a3)
{
  struct ITypeAheadSearchSettingsCallback *v3; // esi
  HRESULT v4; // ebx
  void *v5; // esi
  HKEY v6; // eax
  int v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-450h]
  HKEY *v10; // [esp+4h] [ebp-44Ch]
  _BYTE v11[4]; // [esp+14h] [ebp-43Ch] BYREF
  void *ppv; // [esp+18h] [ebp-438h] BYREF
  void *v13; // [esp+1Ch] [ebp-434h] BYREF
  LPVOID pv; // [esp+20h] [ebp-430h] BYREF
  void *v15; // [esp+24h] [ebp-42Ch] BYREF
  HKEY hkey; // [esp+28h] [ebp-428h] BYREF
  void *v17; // [esp+2Ch] [ebp-424h] BYREF
  _BYTE v18[16]; // [esp+30h] [ebp-420h] BYREF
  WCHAR SubKey[518]; // [esp+40h] [ebp-410h] BYREF
  int v20; // [esp+44Ch] [ebp-4h]

  v3 = a3;
  ppv = 0;
  v20 = 0;
  v4 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v4 >= 0 )
  {
    v15 = 0;
    LOBYTE(v20) = 1;
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &BHID_EnumItems,
           &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
           &v15);
    if ( v4 >= 0 )
    {
      v17 = 0;
      LOBYTE(v20) = 2;
      while ( !(*(int (__thiscall **)(_DWORD, void *, int, void **, _BYTE *))(*(_DWORD *)v15 + 12))(
                 *(_DWORD *)(*(_DWORD *)v15 + 12),
                 v15,
                 1,
                 &v17,
                 v11) )
      {
        v13 = 0;
        LOBYTE(v20) = 3;
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v17)(
               **(_DWORD **)v17,
               v17,
               &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v13) >= 0 )
        {
          pv = 0;
          LOBYTE(v20) = 4;
          v5 = v13;
          a1 = *(va_list *)(*(_DWORD *)v13 + 68);
          CoTaskMemFree(0);
          if ( ((int (__thiscall *)(va_list, void *, int *, LPVOID *))a1)(
                 a1,
                 v5,
                 PKEY_AppUserModel_PackageFamilyName,
                 &pv) >= 0 )
          {
            hkey = 0;
            LOBYTE(v20) = 5;
            if ( _CreateHistoryKeyForPackage(
                   0,
                   (const unsigned __int16 *)0x2001F,
                   (const unsigned __int16 *)&hkey,
                   v9,
                   v10) >= 0 )
              SHDeleteKeyW(hkey, 0);
            LOBYTE(v20) = 6;
            v6 = hkey;
            hkey = 0;
            if ( v6 )
              RegCloseKey(v6);
          }
          LOBYTE(v20) = 7;
          CoTaskMemFree(pv);
          LOBYTE(v20) = 3;
        }
        ATL::AtlComPtrAssign(&v17, 0);
        LOBYTE(v20) = 2;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
    }
    LOBYTE(v20) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
    v3 = a3;
  }
  if ( StringCchPrintfW(
         a1,
         SubKey,
         512,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\%s",
         L"SearchHistory") >= 0 )
    RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, struct ITypeAheadSearchSettingsCallback *, HRESULT))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)TypeAhead_SearchHistoryCleared_Info,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v4;
}
