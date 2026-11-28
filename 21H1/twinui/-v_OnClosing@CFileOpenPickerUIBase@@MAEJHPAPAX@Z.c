/*
 * XREFs of ?v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z @ 0x1031A2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC815 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLink.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialController.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenc.c)
 *     ??$Make@VCPickerClosingEventArgs@@PAVCPickerClosingOperation@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QAPAVCPickerClosingOperation@@AAH@Z @ 0x103167AD (--$Make@VCPickerClosingEventArgs@@PAVCPickerClosingOperation@@AAH@Details@WRL@Microsoft@@YG-AV-$.c)
 *     ??$Make@VCPickerClosingOperation@@AAV?$CAutoHandle@PAX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPickerClosingOperation@@@12@AAV?$CAutoHandle@PAX@@@Z @ 0x103167F3 (--$Make@VCPickerClosingOperation@@AAV-$CAutoHandle@PAX@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VC.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_7807b2ba2dfc811682c966e756d5bc4f___ @ 0x103169C3 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 *     _lambda_d1ea1354f2f88258cfa086117624f129_::_lambda_d1ea1354f2f88258cfa086117624f129_ @ 0x10316F1B (_lambda_d1ea1354f2f88258cfa086117624f129_--_lambda_d1ea1354f2f88258cfa086117624f129_.c)
 *     ??0?$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@5@@@QAE@PAVCFileOpenPickerUIBase@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031710F (--0-$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@.c)
 */

int __thiscall CFileOpenPickerUIBase::v_OnClosing(CFileOpenPickerUIBase *this, int a2, void **a3)
{
  HANDLE Event; // edi
  void *v4; // ebx
  signed int LastError; // eax
  int v6; // esi
  bool v7; // sf
  int *v8; // eax
  int v9; // ecx
  void *v10; // esi
  int v11; // eax
  int v12; // ecx
  PTP_WAIT ThreadpoolWait; // eax
  signed int v14; // eax
  bool v15; // sf
  int v16; // eax
  volatile signed __int32 *v17; // eax
  int v19[8]; // [esp-10h] [ebp-64h] BYREF
  int v20[3]; // [esp+10h] [ebp-44h] BYREF
  volatile signed __int32 *v21; // [esp+1Ch] [ebp-38h]
  int v22[3]; // [esp+20h] [ebp-34h] BYREF
  void *v23; // [esp+2Ch] [ebp-28h] BYREF
  _FILETIME pftTimeout; // [esp+30h] [ebp-24h] BYREF
  _DWORD **v25; // [esp+38h] [ebp-1Ch]
  int v26; // [esp+3Ch] [ebp-18h] BYREF
  void *v27; // [esp+40h] [ebp-14h] BYREF
  volatile signed __int32 *v28; // [esp+44h] [ebp-10h] BYREF
  int v29; // [esp+50h] [ebp-4h]

  v25 = (_DWORD **)this;
  *a3 = 0;
  v29 = 0;
  Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
  v4 = Event;
  v27 = Event;
  if ( Event )
  {
    v6 = 0;
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
    {
      v6 = -2147467259;
      goto LABEL_29;
    }
  }
  if ( v6 >= 0 )
  {
    Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>((int *)&v28, &v27);
    LOBYTE(v29) = 1;
    if ( v28 )
    {
      pftTimeout.dwHighDateTime = (DWORD)v28;
      v8 = Microsoft::WRL::Details::Make<CPickerClosingEventArgs,CPickerClosingOperation *,int &>(
             &v26,
             (struct Windows::Storage::Pickers::Provider::IPickerClosingOperation **)&pftTimeout.dwHighDateTime,
             &a2);
      LOBYTE(v29) = 2;
      v10 = (void *)*v8;
      *v8 = 0;
      v23 = v10;
      LOBYTE(v29) = 4;
      v11 = v26;
      if ( v26 )
      {
        v26 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(v11);
      }
      if ( v10 )
      {
        CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>(
          v22,
          v25,
          v9);
        LOBYTE(v29) = 8;
        v20[0] = v22[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v20);
        v20[1] = v22[1];
        LOBYTE(v29) = 5;
        v20[2] = v22[2];
        v21 = v28;
        if ( v28 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::InternalAddRef(v28);
        LOBYTE(v29) = 9;
        pftTimeout.dwHighDateTime = (DWORD)v19;
        lambda_d1ea1354f2f88258cfa086117624f129_::_lambda_d1ea1354f2f88258cfa086117624f129_(v19, v20);
        LOBYTE(v29) = 9;
        v6 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_7807b2ba2dfc811682c966e756d5bc4f___(
               v10,
               v12,
               v19[0],
               v19[1],
               v19[2],
               v19[3]);
        if ( v6 >= 0 )
        {
          ThreadpoolWait = CreateThreadpoolWait(
                             (PTP_WAIT_CALLBACK)CFileOpenPickerUIBase::s_ClosingSignaledHandler,
                             Event,
                             0);
          v25[24] = ThreadpoolWait;
          if ( ThreadpoolWait )
          {
            v6 = 0;
            pftTimeout = *(_FILETIME *)(v28 + 9);
            SetThreadpoolWait(ThreadpoolWait, Event, &pftTimeout);
            v4 = 0;
            v27 = 0;
            *a3 = Event;
          }
          else
          {
            v14 = GetLastError();
            v6 = v14;
            v15 = v14 < 0;
            if ( v14 > 0 )
            {
              v6 = (unsigned __int16)v14 | 0x80070000;
              v15 = 1;
            }
            if ( !v15 )
              v6 = -2147467259;
          }
        }
        LOBYTE(v29) = 11;
        v16 = (int)v21;
        if ( v21 )
        {
          v21 = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release(v16);
        }
        LOBYTE(v29) = 14;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v20);
        LOBYTE(v29) = 17;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v22);
        LOBYTE(v29) = 4;
      }
      else
      {
        v6 = -2147024882;
      }
      LOBYTE(v29) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    }
    else
    {
      v6 = -2147024882;
    }
    LOBYTE(v29) = 0;
    v17 = v28;
    if ( v28 )
    {
      v28 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release((int)v17);
    }
  }
LABEL_29:
  v29 = 18;
  v27 = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
    CloseHandle(v4);
  return v6;
}
