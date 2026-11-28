/*
 * XREFs of ??0CPickerClosingOperation@@QAE@PAX@Z @ 0x103175F3
 * Callers:
 *     ??$Make@VCPickerClosingOperation@@AAV?$CAutoHandle@PAX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPickerClosingOperation@@@12@AAV?$CAutoHandle@PAX@@@Z @ 0x103167F3 (--$Make@VCPickerClosingOperation@@AAV-$CAutoHandle@PAX@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VC.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??0?$RuntimeClass@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@WRL@Microsoft@@QAE@XZ @ 0x103174F1 (--0-$RuntimeClass@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CDeferrableReque.c)
 *     ?GetFutureFileTime@@YGJKPAU_FILETIME@@@Z @ 0x10318687 (-GetFutureFileTime@@YGJKPAU_FILETIME@@@Z.c)
 */

CPickerClosingOperation *__thiscall CPickerClosingOperation::CPickerClosingOperation(
        CPickerClosingOperation *this,
        void *a2)
{
  int v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-38h]
  struct _FILETIME *v6; // [esp+4h] [ebp-34h]
  _BYTE v7[28]; // [esp+18h] [ebp-20h] BYREF
  int v8; // [esp+34h] [ebp-4h]

  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>(this);
  v8 = 0;
  *(_DWORD *)this = &CPickerClosingOperation::`vftable';
  *((_DWORD *)this + 1) = &CPickerClosingOperation::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CPickerClosingOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>>'};
  *((_DWORD *)this + 8) = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_FileOpenPickerUI_Closing_Start,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  GetFutureFileTime(v5, v6);
  return this;
}
