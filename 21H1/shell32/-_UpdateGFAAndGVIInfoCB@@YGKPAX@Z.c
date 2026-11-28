/*
 * XREFs of ?_UpdateGFAAndGVIInfoCB@@YGKPAX@Z @ 0x69C52CB0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GGFAGVICALL@@QAEPAXI@Z @ 0x69C51F0C (--_GGFAGVICALL@@QAEPAXI@Z.c)
 *     ?_UpdateGFAAndGVIInfoHelper@@YGXPBGPAVCShare@@@Z @ 0x69C52D35 (-_UpdateGFAAndGVIInfoHelper@@YGXPBGPAVCShare@@@Z.c)
 */

DWORD __thiscall _UpdateGFAAndGVIInfoCB(void *this, GFAGVICALL *a2)
{
  unsigned int v2; // ecx
  const unsigned __int16 *v4; // [esp+0h] [ebp-1Ch]
  struct CShare *v5; // [esp+4h] [ebp-18h]
  _BYTE v6[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_MtPtRemote_UpdateInfoThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  _InterlockedIncrement((volatile signed __int32 *)a2 + 1);
  _UpdateGFAAndGVIInfoHelper(v4, v5);
  SetEvent(*((HANDLE *)a2 + 2));
  if ( !_InterlockedDecrement((volatile signed __int32 *)a2) )
    GFAGVICALL::`scalar deleting destructor'((HANDLE *)a2, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_MtPtRemote_UpdateInfoThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return 0;
}
