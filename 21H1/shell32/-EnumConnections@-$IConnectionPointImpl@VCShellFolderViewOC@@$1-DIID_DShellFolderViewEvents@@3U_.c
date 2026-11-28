/*
 * XREFs of ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UAGJPAPAUIEnumConnections@@@Z @ 0x69C7F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlInternalQueryInterface@ATL@@YGJPAXPBU_ATL_INTMAP_ENTRY@1@ABU_GUID@@PAPAX@Z @ 0x699592DC (-AtlInternalQueryInterface@ATL@@YGJPAXPBU_ATL_INTMAP_ENTRY@1@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QAEPAXI@Z @ 0x69C7D844 (--_G-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDA.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QAEJPAUtagCONNECTDATA@@0PAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x69C80B12 (-Init@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_.c)
 */

int __userpurge ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::EnumConnections@<eax>(
        void **a1@<ebx>,
        int a2@<esi>,
        int a3,
        struct ATL::_ATL_INTMAP_ENTRY *a4)
{
  HANDLE ProcessHeap; // eax
  BYTE *v6; // ebx
  LSTATUS v7; // eax
  int v8; // eax
  HKEY *v9; // edi
  HKEY v10; // ecx
  bool v11; // cc
  HKEY v12; // edx
  HKEY v13; // eax
  HANDLE v14; // eax
  LPVOID v15; // eax
  DWORD v16; // edx
  HKEY v17; // ecx
  int v18; // esi
  HKEY v19; // eax
  HKEY v20; // esi
  DWORD v21; // edx
  int v22; // ecx
  int Interface; // esi
  void *v24; // ecx
  SIZE_T v25; // [esp-Ch] [ebp-30h]
  SIZE_T v26; // [esp-Ch] [ebp-30h]
  const struct _GUID *v27; // [esp-8h] [ebp-2Ch]
  char v29[12]; // [esp+4h] [ebp-20h] BYREF
  struct ATL::_ATL_INTMAP_ENTRY *v30; // [esp+10h] [ebp-14h]
  HKEY phkResult; // [esp+14h] [ebp-10h] BYREF
  DWORD cbData; // [esp+18h] [ebp-Ch] BYREF
  DWORD Type; // [esp+1Ch] [ebp-8h] BYREF

  v30 = a4;
  if ( !a4 )
    return -2147467261;
  HIDWORD(v25) = a2;
  LODWORD(v25) = 36;
  *(_DWORD *)a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v25);
  if ( !v6 )
    goto LABEL_30;
  phkResult = 0;
  *((_DWORD *)v6 + 1) = 0;
  *((_DWORD *)v6 + 6) = 0;
  *((_DWORD *)v6 + 4) = 0;
  *((_DWORD *)v6 + 3) = 0;
  *((_DWORD *)v6 + 2) = 0;
  *((_DWORD *)v6 + 5) = 0;
  *((_DWORD *)v6 + 8) = 1;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &phkResult) )
  {
    Type = 0;
    cbData = 4;
    v7 = RegQueryValueExW(phkResult, L"EnableATLEnumClassLock", 0, &Type, v6 + 32, &cbData);
    if ( Type != 4 )
      v7 = 13;
    if ( v7 )
      *((_DWORD *)v6 + 8) = 1;
    RegCloseKey(phkResult);
  }
  *(_DWORD *)v6 = &ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`vftable';
  _InterlockedIncrement(&dword_69D45354);
  v8 = *(_DWORD *)(a3 + 8);
  v9 = (HKEY *)(a3 + 4);
  v10 = (HKEY)(a3 + 4);
  v11 = v8 < 2;
  if ( v8 >= 2 )
    v10 = *v9;
  v12 = v10 + v8;
  v13 = (HKEY)(a3 + 4);
  if ( !v11 )
    v13 = *v9;
  LODWORD(v26) = (unsigned __int64)(unsigned int)(v12 - v13) >> 29 != 0 ? -1 : 8 * (v12 - v13);
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, v26);
  cbData = (DWORD)v15;
  if ( !v15 )
  {
LABEL_30:
    std::bad_alloc::bad_alloc((std::bad_alloc *)v29);
    _CxxThrowException(v24, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v11 = *(_DWORD *)(a3 + 8) < 2;
  v16 = (DWORD)v15;
  Type = (DWORD)v15;
  if ( !v11 )
  {
    v17 = *v9;
    goto LABEL_18;
  }
  v17 = (HKEY)(a3 + 4);
  for ( phkResult = (HKEY)(a3 + 4); ; phkResult = v17 )
  {
    v18 = *(_DWORD *)(a3 + 8);
    v19 = (HKEY)(a3 + 4);
    if ( v18 >= 2 )
      v19 = *v9;
    if ( v17 >= v19 + v18 )
      break;
    if ( *(_DWORD *)v17 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v17 + 4))(*(_DWORD *)(**(_DWORD **)v17 + 4), *(_DWORD *)v17);
      v17 = phkResult;
      v20 = (HKEY)(a3 + 4);
      v21 = Type;
      *(_DWORD *)(HKEY__ *)Type = *(_DWORD *)phkResult;
      if ( *(int *)(a3 + 8) >= 2 )
        v20 = *v9;
      *(_DWORD *)(v21 + 4) = v17 - v20 + 1;
      v16 = v21 + 8;
      Type = v16;
    }
    ++v17;
LABEL_18:
    ;
  }
  ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Init(
    v6,
    cbData,
    v16,
    0,
    2);
  Interface = ATL::AtlInternalQueryInterface(
                (int)&`ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>::_GetEntries'::`2'::_entries,
                (char *)v6,
                &IID_IEnumConnections,
                (void **)v30,
                v27,
                a1);
  if ( Interface < 0 )
    ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(
      v6,
      v22);
  return Interface;
}
