/*
 * XREFs of ?_GetAppIdAndVisibility@CPrivacyUIController@@CGJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PAUIImmersiveApplicationArrayService@@PAPAGPAW4_AppUsingCameraVisibility@1@@Z @ 0x103C65E7
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z @ 0x103C66EB (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     _WPP_SF_L@20 @ 0x103C7179 (_WPP_SF_L@20.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YGJKPAPAG@Z @ 0x103E29A7 (-GetAppIdFromProcessId@CallerIdentity@@YGJKPAPAG@Z.c)
 */

int __userpurge CPrivacyUIController::_GetAppIdAndVisibility@<eax>(
        _DWORD *a1@<ecx>,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        struct IImmersiveApplicationArrayService *a3,
        unsigned __int16 **a4,
        enum CPrivacyUIController::_AppUsingCameraVisibility *a5)
{
  int AppIdFromProcessId; // esi
  ULONG v7; // eax
  CallerIdentity *v9; // [esp+0h] [ebp-18h]
  unsigned int v10; // [esp+4h] [ebp-14h]
  unsigned __int16 **v11; // [esp+8h] [ebp-10h]
  ULONG v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h]
  int v14; // [esp+14h] [ebp-4h]

  *(_DWORD *)a3 = 2;
  a2->ProcessId = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v13 = -1;
  v14 = -1;
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(v9, v10, v11);
  if ( AppIdFromProcessId < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_L(0x29u, *((_QWORD *)WPP_GLOBAL_Control + 2), *a1);
    }
    AppIdFromProcessId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           (int)&v12,
                           (int)L"%lu",
                           *a1);
    if ( AppIdFromProcessId >= 0 )
    {
      v7 = v12;
      v12 = 0;
      v14 = 0;
      v13 = 0;
      a2->ProcessId = v7;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return AppIdFromProcessId;
}
