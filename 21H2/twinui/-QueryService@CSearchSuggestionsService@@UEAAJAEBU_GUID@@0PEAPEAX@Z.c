/*
 * XREFs of ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180362B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180033244 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180363404 (-CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x180364578 (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180414F04 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSearchSuggestionsService::QueryService(
        CSearchSuggestionsService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int CallingProcessHandle; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  bool *v10; // r8
  char *v11; // rcx
  struct ISearchControlBroker *v12; // rcx
  __int64 v13; // rax
  const struct _GUID *v14; // rcx
  HANDLE hObject[2]; // [rsp+20h] [rbp-10h] BYREF
  char v17; // [rsp+68h] [rbp+38h] BYREF

  hObject[1] = (HANDLE)-2LL;
  *a4 = 0LL;
  CallingProcessHandle = -2147467262;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_SearchSuggestionsService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_SearchSuggestionsService.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_SearchSuggestionsService.Data4;
  if ( !v8 )
    goto LABEL_7;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISearchControlBrokerLocal.Data4;
  if ( !v9 )
  {
LABEL_7:
    hObject[0] = 0LL;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, hObject);
    if ( CallingProcessHandle >= 0 )
      CallingProcessHandle = CallerIdentity::IsProcessAppContainer((CallerIdentity *)hObject[0], &v17, v10);
    v11 = (char *)hObject[0];
    hObject[0] = 0LL;
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v11);
    if ( CallingProcessHandle >= 0 )
    {
      v12 = 0LL;
      hObject[0] = 0LL;
      if ( v17 )
        goto LABEL_16;
      v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1 )
        v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISearchControlBrokerLocal.Data4;
      if ( !v13 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)hObject);
        CallingProcessHandle = CSearchSuggestionsProvider_CreateInstance(v14, hObject);
        v12 = (struct ISearchControlBroker *)hObject[0];
      }
      if ( CallingProcessHandle >= 0 )
        CallingProcessHandle = CSearchPaneBrokerWrapper_CreateInstance(v12, a3, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)hObject);
    }
  }
  return (unsigned int)CallingProcessHandle;
}
