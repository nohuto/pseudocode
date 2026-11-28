/*
 * XREFs of ?v_OnCompleted@CPickerClosingOperation@@EEAAJXZ @ 0x1803130B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 */

__int64 __fastcall CPickerClosingOperation::v_OnCompleted(HANDLE *this, __int64 a2, __int64 a3)
{
  BOOL v4; // eax
  unsigned int v5; // ecx
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_FileOpenPickerUI_Closing_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v4 = SetEvent(this[6]);
  v5 = 0;
  if ( !v4 )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
