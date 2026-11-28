/*
 * XREFs of ?_ShowSnapAssist@CSnapAssistControllerBase@@IAEJPAUIApplicationViewCollection@@ABUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388CD6
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388E5D (-_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x102A6F60 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75___ @ 0x10387A77 (MakeMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75___.c)
 */

void *__thiscall CSnapAssistControllerBase::_ShowSnapAssist(_DWORD *this, int a2, int *a3, int a4)
{
  void *v4; // eax
  void *MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-6Ch]
  const char *v9; // [esp+4h] [ebp-68h]
  int v10; // [esp+8h] [ebp-64h]
  int v11; // [esp+10h] [ebp-5Ch]
  int v12; // [esp+14h] [ebp-58h]
  int v13; // [esp+18h] [ebp-54h]
  int v14; // [esp+1Ch] [ebp-50h]
  _DWORD v15[5]; // [esp+20h] [ebp-4Ch] BYREF
  int v16; // [esp+34h] [ebp-38h] BYREF
  int v17; // [esp+38h] [ebp-34h] BYREF
  _DWORD *v18; // [esp+3Ch] [ebp-30h]
  int v19; // [esp+40h] [ebp-2Ch] BYREF
  int v20; // [esp+44h] [ebp-28h] BYREF
  int v21; // [esp+48h] [ebp-24h] BYREF
  int v22; // [esp+4Ch] [ebp-20h] BYREF
  int v23; // [esp+50h] [ebp-1Ch] BYREF
  int v24[5]; // [esp+54h] [ebp-18h] BYREF
  int v25; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v18 = this;
  v11 = *a3;
  v12 = a3[1];
  v13 = a3[2];
  v14 = a3[3];
  v23 = 0;
  v25 = -1;
  v20 = 2;
  v19 = this != 0 ? (unsigned int)(this + 2) : 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v23);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 &v23,
                 (int)&_GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
                 &v19,
                 &v20);
  MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75 = v4;
  if ( (int)v4 >= 0 )
  {
    v24[0] = 0;
    v21 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v21);
    v15[0] = a4;
    v15[1] = v11;
    v15[2] = v12;
    v15[3] = v13;
    v15[4] = v14;
    v16 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v16);
    v25 = 2;
    v17 = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v17);
    v25 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v24);
    MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75 = (void *)MakeMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_(
                                                                                      v24,
                                                                                      (int)v15);
    v25 = 3;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v17);
    v25 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
    if ( (int)MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        366,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75,
        v8,
        v9,
        v10);
LABEL_11:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v24);
      goto LABEL_12;
    }
    v22 = 0;
    MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75 = (void *)Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
                                                                                      v18 + 5,
                                                                                      &v22);
    if ( (int)MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75 >= 0 )
    {
      MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v22 + 12))(
                                                                                        *(_DWORD *)(*(_DWORD *)v22 + 12),
                                                                                        v22,
                                                                                        v24[0],
                                                                                        2);
      if ( (int)MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        goto LABEL_11;
      }
      v6 = 374;
    }
    else
    {
      v6 = 368;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75,
      v8,
      v9,
      v10);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    344,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    v4,
    v8,
    v9,
    v10);
LABEL_12:
  v25 = 6;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v23);
  return MultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75;
}
