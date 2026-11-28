/*
 * XREFs of ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YGJPBG0PAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x103D33DC
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PBG1PAPAUIUnknown@@@Z @ 0x101A2EE4 (-GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AssocCreateAndInit@@YGJPBGABU_GUID@@PAPAX@Z @ 0x101A1895 (-AssocCreateAndInit@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z @ 0x103D31C3 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z.c)
 */

int __userpurge ImmersiveAssociationHelpers::GetTargetViewPreference@<eax>(
        const WCHAR *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        ImmersiveAssociationHelpers *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a6)
{
  int AppProgIdForProtocol; // esi
  int v9; // edi
  const unsigned __int16 *v11; // [esp+0h] [ebp-24h]
  const struct _GUID *v12; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-20h]
  void **v14; // [esp+4h] [ebp-20h]
  unsigned __int16 **v15; // [esp+8h] [ebp-1Ch]
  int v16; // [esp+Ch] [ebp-18h] BYREF
  int v17; // [esp+10h] [ebp-14h]
  int v18; // [esp+14h] [ebp-10h]
  int v19; // [esp+18h] [ebp-Ch] BYREF
  unsigned __int16 v20[2]; // [esp+1Ch] [ebp-8h] BYREF
  int v21; // [esp+20h] [ebp-4h] BYREF

  v16 = 0;
  *(_DWORD *)this = 0;
  v17 = 0;
  v18 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
  v17 = -1;
  v18 = -1;
  AppProgIdForProtocol = ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                           a1,
                           a2,
                           (ImmersiveAssociationHelpers *)&v16,
                           v11,
                           v13,
                           v15);
  if ( AppProgIdForProtocol >= 0 )
  {
    *(_DWORD *)v20 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v20);
    AppProgIdForProtocol = AssocCreateAndInit(v16, v20, v12, v14);
    if ( AppProgIdForProtocol >= 0 )
    {
      v21 = 0;
      v9 = *(_DWORD *)v20;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
      AppProgIdForProtocol = (*(int (__thiscall **)(_DWORD, int, int, const WCHAR *, GUID *, int *))(*(_DWORD *)v9 + 32))(
                               *(_DWORD *)(*(_DWORD *)v9 + 32),
                               v9,
                               35651598,
                               L"open",
                               &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                               &v21);
      if ( AppProgIdForProtocol >= 0 )
      {
        AppProgIdForProtocol = (*(int (__thiscall **)(_DWORD, int, int, const wchar_t *, int *))(*(_DWORD *)v21 + 16))(
                                 *(_DWORD *)(*(_DWORD *)v21 + 16),
                                 v21,
                                 17760256,
                                 L"DesiredInitialViewState",
                                 &v19);
        if ( AppProgIdForProtocol >= 0 )
          *(_DWORD *)this = v19;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v20);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
  return AppProgIdForProtocol;
}
