/*
 * XREFs of ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@PAPAUIObjectCollection@@@Z @ 0x1038861E
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388E5D (-_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC5D8 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC62C (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100DC6AB (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??9Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE_NABV012@@Z @ 0x101EA626 (--9Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdC.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x101EBB82 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@@Z @ 0x10388B35 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV-$CCoSimple.c)
 */

void *__thiscall CSnapAssistControllerBase::_CollectItemsForSnapAssist(_DWORD *this, int a2, int a3, _DWORD *a4)
{
  int v5; // esi
  void *v6; // eax
  void *v7; // esi
  void *Instance; // eax
  int v9; // esi
  void *v10; // eax
  const struct _GUID *v12; // [esp+0h] [ebp-4Ch]
  unsigned int v13; // [esp+0h] [ebp-4Ch]
  void **v14; // [esp+4h] [ebp-48h]
  const char *v15; // [esp+4h] [ebp-48h]
  int v16; // [esp+8h] [ebp-44h]
  int v17; // [esp+14h] [ebp-38h] BYREF
  int v18[2]; // [esp+18h] [ebp-34h] BYREF
  int v19; // [esp+20h] [ebp-2Ch] BYREF
  int v20[2]; // [esp+24h] [ebp-28h] BYREF
  CEnumerableObjectCollection *v21[2]; // [esp+2Ch] [ebp-20h] BYREF
  int v22; // [esp+34h] [ebp-18h] BYREF
  CEnumerableObjectCollection *v23; // [esp+38h] [ebp-14h] BYREF
  int v24[3]; // [esp+3Ch] [ebp-10h] BYREF
  int v25; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v23 = 0;
  *a4 = 0;
  v5 = this[7];
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, CEnumerableObjectCollection **))(*(_DWORD *)v5 + 12))(
                 *(_DWORD *)(*(_DWORD *)v5 + 12),
                 v5,
                 &v23);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v24[0] = 0;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v24);
    Instance = (void *)CEnumerableObjectCollection::CreateInstance(v24, v12, v14);
    v7 = Instance;
    if ( (int)Instance >= 0 )
    {
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
        v21,
        (int)v23);
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(
        (int *)v21,
        &v19);
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end((int *)v21, &v17);
      while ( details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::operator!=(
                &v19,
                &v17) )
      {
        v9 = v20[0];
        v22 = v20[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v22);
        if ( (unsigned __int8)CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(this, v9, a2, a3) )
        {
          v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v24[0] + 20))(
                          *(_DWORD *)(*(_DWORD *)v24[0] + 20),
                          v24[0],
                          v9);
          v7 = v10;
          if ( (int)v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              280,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
              v10,
              v13,
              v15,
              v16);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
            v25 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
            v25 = 1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
            v25 = 2;
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v21);
            v25 = -1;
            goto LABEL_12;
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        ++v19;
        details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v19);
      }
      v25 = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
      v25 = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
      v25 = 5;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v21);
      v25 = -1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v24);
      v7 = 0;
      *a4 = v24[0];
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        274,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        Instance,
        v13,
        v15,
        v16);
    }
LABEL_12:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      271,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v6,
      (unsigned int)v12,
      (const char *)v14,
      v16);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  return v7;
}
