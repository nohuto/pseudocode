/*
 * XREFs of TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C0094FA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPowerStateChangeHandler @ 0x1C0094FE8 (TcpPowerStateChangeHandler.c)
 *     IppTimerPowerStateChangeHandler @ 0x1C0095114 (IppTimerPowerStateChangeHandler.c)
 *     McTemplateK0qqqqx_EtwWriteTransfer @ 0x1C00F4960 (McTemplateK0qqqqx_EtwWriteTransfer.c)
 */

void __fastcall TcpipPowerCallbackPowerStateChangeRoutine(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  unsigned int v3; // ebx
  int LockArray_high; // r8d

  if ( (_DWORD)Argument1 == 3 )
  {
    v3 = (unsigned int)Argument2;
    if ( (int)Argument2 < 2 && (_DWORD)Argument2 != TcpipPowerLastPowerStateTransition )
    {
      TcpipPowerLastPowerStateTransition = (int)Argument2;
      if ( (byte_1C0206DA3 & 1) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 1) != 0 )
          McTemplateK0qqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
            LockArray_high,
            0,
            v3,
            LockArray_high,
            MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
            MEMORY[0xFFFFF78000000008]);
      }
      IppTimerPowerStateChangeHandler(v3);
      TcpPowerStateChangeHandler(v3);
    }
  }
}
