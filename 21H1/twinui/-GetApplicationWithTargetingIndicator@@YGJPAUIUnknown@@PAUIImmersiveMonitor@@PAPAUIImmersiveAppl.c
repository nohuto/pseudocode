/*
 * XREFs of ?GetApplicationWithTargetingIndicator@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z @ 0x1040886A
 * Callers:
 *     ?_InitContext@AppInfo@@AAEJPAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x103FF9FF (-_InitContext@AppInfo@@AAEJPAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetMostRecentApplication@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z @ 0x1040898B (-GetMostRecentApplication@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z.c)
 */

int __userpurge GetApplicationWithTargetingIndicator@<eax>(
        int **a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IImmersiveMonitor *a4,
        struct IImmersiveApplication **a5)
{
  void *v7; // edi
  int MostRecentApplication; // edi
  IUnknown_vtbl *v9; // esi
  void *v10; // ecx
  struct IImmersiveMonitor *v12; // [esp+0h] [ebp-20h]
  struct IImmersiveApplication **v13; // [esp+4h] [ebp-1Ch]
  int v14; // [esp+10h] [ebp-10h] BYREF
  int **v15; // [esp+14h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-8h] BYREF
  IUnknown_vtbl *v17; // [esp+1Ch] [ebp-4h] BYREF

  a3->__vftable = 0;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(a2, &stru_10098D44, &_GUID_b8e97d25_4032_4a8e_9521_528efa5f4459, &ppvOut) < 0 )
    goto LABEL_11;
  v17 = 0;
  v7 = ppvOut;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  MostRecentApplication = (*(int (__thiscall **)(_DWORD, void *, int *, IUnknown_vtbl **))(*(_DWORD *)v7 + 12))(
                            *(_DWORD *)(*(_DWORD *)v7 + 12),
                            v7,
                            &v14,
                            &v17);
  if ( MostRecentApplication >= 0 )
  {
    if ( v14 == 1 )
    {
      if ( !a1 )
        goto LABEL_9;
      v15 = 0;
      v9 = v17;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v15);
      MostRecentApplication = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int ***))v9->QueryInterface + 29))(
                                *((_DWORD *)v9->QueryInterface + 29),
                                v9,
                                &v15);
      if ( MostRecentApplication >= 0 )
        MostRecentApplication = SHIsSameObject(v15, a1) != 0 ? 0 : -2147467260;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v15);
      if ( MostRecentApplication >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
        MostRecentApplication = 0;
        a3->__vftable = v17;
      }
    }
    else
    {
      MostRecentApplication = -2147467260;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  if ( MostRecentApplication < 0 )
LABEL_11:
    MostRecentApplication = GetMostRecentApplication(a3, v12, v13);
  v10 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return MostRecentApplication;
}
