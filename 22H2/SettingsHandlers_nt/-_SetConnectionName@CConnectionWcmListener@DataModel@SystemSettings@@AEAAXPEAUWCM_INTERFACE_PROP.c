/*
 * XREFs of ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A019C
 * Callers:
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18009F750 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x18009FD80 (-_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18009FF64 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800A11C0 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(
        OLECHAR *this,
        const struct _GUID *a2)
{
  HRESULT NetworkFromAdapterId; // edi
  struct INetwork *v4; // rbx
  struct INetwork *v5; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h]
  __int64 v8; // [rsp+40h] [rbp-10h]
  BSTR bstrString; // [rsp+70h] [rbp+20h] BYREF
  struct INetwork *ppv; // [rsp+78h] [rbp+28h] BYREF

  bstrString = this;
  pv = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( a2[1].Data1 == 1 )
  {
    v7 = -1LL;
    v8 = -1LL;
    pv = 0LL;
    ppv = 0LL;
    NetworkFromAdapterId = _GetNetworkFromAdapterId(a2, &ppv);
    v4 = ppv;
    if ( NetworkFromAdapterId >= 0 )
    {
      bstrString = 0LL;
      NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, BSTR *))ppv->lpVtbl->GetName)(ppv, &bstrString);
      if ( NetworkFromAdapterId >= 0 )
        CoAllocString((IMalloc *)bstrString, (unsigned __int16 **)&pv);
      SysFreeString(bstrString);
    }
    if ( v4 )
      ((void (__fastcall *)(struct INetwork *))v4->lpVtbl->Release)(v4);
  }
  else
  {
    if ( a2[1].Data1 != 3 )
      goto LABEL_16;
    ppv = 0LL;
    NetworkFromAdapterId = CoCreateInstance(
                             &CLSID_MbaeManagerInternal,
                             0LL,
                             0x17u,
                             &GUID_b1874de5_5f25_4397_b439_aa6b4f09f40c,
                             (LPVOID *)&ppv);
    if ( NetworkFromAdapterId >= 0 )
    {
      v7 = -1LL;
      v8 = -1LL;
      NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, const struct _GUID *, LPVOID *, BSTR *))ppv->lpVtbl->GetDescription)(
                               ppv,
                               a2,
                               &pv,
                               &bstrString);
    }
    v5 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      ((void (__fastcall *)(struct INetwork *))v5->lpVtbl->Release)(v5);
    }
  }
  if ( NetworkFromAdapterId >= 0 )
    StringCchCopyW((char *)&a2[1].Data4[6], 260LL, (char *)pv);
LABEL_16:
  if ( pv )
    CoTaskMemFree(pv);
}
