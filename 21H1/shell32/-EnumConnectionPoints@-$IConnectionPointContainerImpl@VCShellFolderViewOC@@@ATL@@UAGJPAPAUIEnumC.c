/*
 * XREFs of ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69C7F3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetConnMap@CShellFolderViewOC@@SGPBU_ATL_CONNMAP_ENTRY@ATL@@PAH@Z @ 0x6995C40C (-GetConnMap@CShellFolderViewOC@@SGPBU_ATL_CONNMAP_ENTRY@ATL@@PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __alloca_probe_16 @ 0x699A8390 (__alloca_probe_16.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??1?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QAE@XZ @ 0x69C7D41E (--1-$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMP.c)
 *     ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QAEPAXI@Z @ 0x69C7D7FC (--_G-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoi.c)
 *     ?Allocate@?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QAEPAXK@Z @ 0x69C7DB15 (-Allocate@-$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALL.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QAEJPAPAUIConnectionPoint@@0PAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x69C80A14 (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnect.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YG_NK@Z @ 0x69C826E8 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YG_NK@Z.c)
 */

int __stdcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::EnumConnectionPoints(int a1, _DWORD *a2)
{
  _DWORD *v2; // ebx
  HANDLE ProcessHeap; // eax
  BYTE *v5; // edi
  LSTATUS v6; // eax
  int v7; // ecx
  DWORD v8; // esi
  int v9; // esi
  void *v10; // esp
  _DWORD *v11; // ecx
  int *v12; // edx
  int v13; // eax
  int v14; // edi
  _DWORD *v15; // ebx
  int v16; // ecx
  void *v17; // ecx
  SIZE_T v18; // [esp-4h] [ebp-38h] BYREF
  unsigned int v19; // [esp+4h] [ebp-30h]
  char v20[12]; // [esp+Ch] [ebp-28h] BYREF
  _DWORD *v21; // [esp+18h] [ebp-1Ch]
  BYTE *v22; // [esp+1Ch] [ebp-18h]
  int v23; // [esp+20h] [ebp-14h]
  HKEY phkResult; // [esp+24h] [ebp-10h] BYREF
  DWORD cbData; // [esp+28h] [ebp-Ch] BYREF
  DWORD Type; // [esp+2Ch] [ebp-8h] BYREF

  v2 = a2;
  v23 = a1;
  v21 = a2;
  if ( !a2 )
    return -2147467261;
  LODWORD(v18) = 36;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v18);
  v22 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v20);
    _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  phkResult = 0;
  *((_DWORD *)v5 + 1) = 0;
  *((_DWORD *)v5 + 6) = 0;
  *((_DWORD *)v5 + 4) = 0;
  *((_DWORD *)v5 + 3) = 0;
  *((_DWORD *)v5 + 2) = 0;
  *((_DWORD *)v5 + 5) = 0;
  *((_DWORD *)v5 + 8) = 1;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &phkResult) )
  {
    Type = 0;
    cbData = 4;
    v6 = RegQueryValueExW(phkResult, L"EnableATLEnumClassLock", 0, &Type, v5 + 32, &cbData);
    if ( Type != 4 )
      v6 = 13;
    if ( v6 )
      *((_DWORD *)v5 + 8) = 1;
    RegCloseKey(phkResult);
  }
  *(_DWORD *)v5 = &ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
  _InterlockedIncrement(&dword_69D45354);
  CShellFolderViewOC::GetConnMap(&cbData);
  Type = 0;
  v8 = cbData;
  if ( cbData <= 4 * cbData )
  {
    if ( v8 <= 256
      && ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable((ATL::_ATL_SAFE_ALLOCA_IMPL *)HIDWORD(v18), v19) )
    {
      v10 = alloca(v8 * 4);
      v11 = (_DWORD *)&v18 + 1;
    }
    else
    {
      v11 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::Allocate(
              &Type,
              v8 * 4);
    }
    if ( v11 )
    {
      v12 = (int *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      v13 = *(_DWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      if ( *(_DWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap != -1 )
      {
        v14 = v23;
        v15 = v11;
        do
        {
          ++v12;
          *v15++ = v14 + v13;
          v13 = *v12;
        }
        while ( *v12 != -1 );
        v5 = v22;
        v2 = v21;
      }
      v9 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
             v5,
             v11,
             &v11[v8],
             v23,
             3);
      if ( v9 < 0
        || (LODWORD(v18) = v2,
            v9 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v5)(
                   **(_DWORD **)v5,
                   v5,
                   &IID_IEnumConnectionPoints,
                   v2),
            v9 < 0) )
      {
        ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(
          v5,
          v16);
      }
    }
    else
    {
      ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(
        v5,
        0);
      v9 = -2147024882;
    }
  }
  else
  {
    ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(
      v5,
      v7);
    v9 = -2147024362;
  }
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>((_DWORD **)&Type);
  return v9;
}
