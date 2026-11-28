/*
 * XREFs of ?Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z @ 0x1035D740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IAEKXZ @ 0x101202E5 (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitializeUIThread@CSettingsFlow@@IAEJXZ @ 0x10123ABD (-_InitializeUIThread@CSettingsFlow@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     UIThreadInvoker::InvokeAsync__lambda_392e3815c39d65a0ced59279f287ba5c___ @ 0x1035CEC7 (UIThreadInvoker--InvokeAsync__lambda_392e3815c39d65a0ced59279f287ba5c___.c)
 *     _lambda_392e3815c39d65a0ced59279f287ba5c_::_lambda_392e3815c39d65a0ced59279f287ba5c__0 @ 0x1035CFA1 (_lambda_392e3815c39d65a0ced59279f287ba5c_--_lambda_392e3815c39d65a0ced59279f287ba5c__0.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QAEJABU_GUID@@PAPAX@Z @ 0x1035D363 (-AutoQueryInterface@CAgileObjectContainer@@QAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CSettingsFlow::Show(
        void *ecx0,
        CSettingsFlow *this,
        struct IImmersiveMonitor *a3,
        int a4,
        unsigned __int16 *a5)
{
  HRESULT v5; // esi
  const struct _GUID *v6; // ecx
  int v7; // eax
  int *v8; // eax
  int v9; // ecx
  int v11; // [esp+10h] [ebp-34h] BYREF
  void *v12; // [esp+14h] [ebp-30h] BYREF
  int v13; // [esp+18h] [ebp-2Ch] BYREF
  int v14; // [esp+1Ch] [ebp-28h] BYREF
  int v15; // [esp+20h] [ebp-24h] BYREF
  int v16; // [esp+24h] [ebp-20h] BYREF
  int v17[6]; // [esp+28h] [ebp-1Ch] BYREF
  int v18; // [esp+40h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_SettingsFlow_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v5 = 0;
  if ( !*((_DWORD *)this + 4) )
    v5 = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)((char *)this - 44));
  if ( v5 >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((int *)&v12);
    v5 = CAgileObjectContainer::AutoQueryInterface(*((CAgileObjectContainer **)this + 7), v6, &v12);
    if ( v5 >= 0 )
    {
      v13 = 0;
      v18 = -1;
      v7 = *((_DWORD *)this - 9);
      v14 = 2;
      v11 = v7;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v13);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &v13,
             (int)&_GUID_00000000_0000_0000_c000_000000000046,
             &v11,
             &v14);
      if ( v5 >= 0 )
      {
        v14 = (int)a3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v14);
        v8 = lambda_392e3815c39d65a0ced59279f287ba5c_::_lambda_392e3815c39d65a0ced59279f287ba5c__0(
               &v15,
               (int)this - 44,
               &v13,
               &v14,
               &a4,
               (int *)&a5);
        v5 = UIThreadInvoker::InvokeAsync__lambda_392e3815c39d65a0ced59279f287ba5c___(*((HWND **)this + 4), (int)v8);
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v17);
        v18 = 1;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v16);
        v18 = -1;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
      }
      v18 = 2;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v13);
      v18 = -1;
    }
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((int *)&v12);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_SettingsFlow_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v16);
  return v5;
}
