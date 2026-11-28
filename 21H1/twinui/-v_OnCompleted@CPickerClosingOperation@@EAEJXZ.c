/*
 * XREFs of ?v_OnCompleted@CPickerClosingOperation@@EAEJXZ @ 0x1031A5B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall CPickerClosingOperation::v_OnCompleted(HANDLE *this)
{
  int result; // eax
  bool v3; // sf
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_FileOpenPickerUI_Closing_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  if ( SetEvent(this[6]) )
    return 0;
  result = GetLastError();
  v3 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v3 = result < 0;
  }
  if ( !v3 )
    return -2147467259;
  return result;
}
