/*
 * XREFs of ?OnFileNameChanged@CFileSavePickerUIBase@@UAGJXZ @ 0x1031C700
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SGJV?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@PAUIInspectable@@W4TaskApartment@Internal@Windows@@PAX@Z @ 0x1031B0C1 (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage.c)
 *     ??0?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@QAE@PAVCFileSavePickerUIBase@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031B674 (--0-$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSave.c)
 */

int __stdcall CFileSavePickerUIBase::OnFileNameChanged(CFileSavePickerUIBase *this)
{
  const unsigned __int16 *StringRawBuffer; // eax
  int v3[3]; // [esp-10h] [ebp-34h] BYREF
  int v4; // [esp-4h] [ebp-28h]
  int *v5; // [esp+10h] [ebp-14h]
  HSTRING string[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    string[0] = 0;
    v7 = 0;
    (*(void (__thiscall **)(_DWORD, char *, HSTRING *))(*((_DWORD *)this - 1) + 40))(
      *(_DWORD *)(*((_DWORD *)this - 1) + 40),
      (char *)this - 4,
      string);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0);
      McTemplateU0z_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Picker_FileSavePickerUI_FileNameChanged_Info,
        StringRawBuffer);
    }
    v7 = -1;
    if ( string[0] )
      WindowsDeleteString(string[0]);
  }
  v4 = 0;
  string[0] = (HSTRING)v3;
  v5 = v3;
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>(
    v3,
    (_DWORD **)this - 1,
    (int)v3);
  v7 = 1;
  return STAThreadPool::QueueEventInvocation<IInspectable,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>>(
           0,
           1,
           v3[0],
           v3[1],
           v3[2],
           v4);
}
