/*
 * XREFs of ?_ActivateRunningShare@FlowUIBase@@AAEXABURUNNING_SHARE_INFO@@@Z @ 0x103797A7
 * Callers:
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f246322274cef9b6424bb489b3137de7___ @ 0x103770D9 (Windows--Internal--ComTaskPool--QueueTask__lambda_f246322274cef9b6424bb489b3137de7___.c)
 *     ?RsiRepA@@YGPADABURUNNING_SHARE_INFO@@@Z @ 0x10379653 (-RsiRepA@@YGPADABURUNNING_SHARE_INFO@@@Z.c)
 *     _WPP_SF_s@20 @ 0x1037A0EC (_WPP_SF_s@20_ea_1037A0EC.c)
 */

void __thiscall FlowUIBase::_ActivateRunningShare(FlowUIBase *this, const struct RUNNING_SHARE_INFO *a2)
{
  char *v3; // eax
  int v4; // edi
  HRESULT v5; // edi
  int v6; // esi
  int v7; // eax
  int v8; // ecx
  IUnknown *v9; // [esp+10h] [ebp-20h] BYREF
  int v10; // [esp+14h] [ebp-1Ch] BYREF
  int v11; // [esp+18h] [ebp-18h] BYREF
  IUnknown *pUnk; // [esp+1Ch] [ebp-14h] BYREF
  int v13[3]; // [esp+20h] [ebp-10h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  v11 = (int)this;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v3 = RsiRepA((int)a2);
    WPP_SF_s(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), v3);
  }
  v13[0] = 0;
  v4 = *((_DWORD *)this + 36);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  v5 = (*(int (__thiscall **)(_DWORD, int, const struct RUNNING_SHARE_INFO *, int *))(*(_DWORD *)v4 + 24))(
         *(_DWORD *)(*(_DWORD *)v4 + 24),
         v4,
         a2,
         v13);
  if ( v5 < 0 )
    goto LABEL_18;
  if ( *((_DWORD *)a2 + 4) == 2 )
  {
    pUnk = 0;
    v6 = v13[0];
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&pUnk);
    if ( (*(int (__thiscall **)(_DWORD, int, IUnknown **))(*(_DWORD *)v6 + 88))(
           *(_DWORD *)(*(_DWORD *)v6 + 88),
           v6,
           &pUnk) >= 0 )
      v5 = CoAllowSetForegroundWindow(pUnk, 0);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&pUnk);
  }
  if ( v5 < 0 )
    goto LABEL_18;
  pUnk = 0;
  v14 = -1;
  v7 = v11;
  v11 = 1;
  v10 = *(_DWORD *)(v7 + 148);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&pUnk);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &pUnk,
         (int)&_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &v10,
         &v11);
  if ( v5 >= 0 )
  {
    v14 = 1;
    v9 = pUnk;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
    v14 = -1;
    v10 = v13[0];
    if ( v13[0] )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13[0] + 4))(*(_DWORD *)(*(_DWORD *)v13[0] + 4), v13[0]);
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_f246322274cef9b6424bb489b3137de7___(v8, &v9);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    v14 = 2;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&v9);
    v14 = -1;
  }
  v14 = 3;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&pUnk);
  v14 = -1;
  if ( v5 < 0 )
  {
LABEL_18:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        13,
        (int)WPP_12322ab774f73d0db76a30000e031099_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v5);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
}
