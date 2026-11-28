/*
 * XREFs of ?MakeConnectionThreadProc@@YGKPAX@Z @ 0x69ADBB20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_MakeConnection@@YGHPAUIDataObject@@H@Z @ 0x69ADCEE6 (-_MakeConnection@@YGHPAUIDataObject@@H@Z.c)
 */

DWORD __thiscall MakeConnectionThreadProc(void *this, IStream *pStm)
{
  int v2; // ecx
  struct IDataObject *v4; // [esp+0h] [ebp-1Ch]
  LPVOID ppv; // [esp+4h] [ebp-18h] BYREF
  _BYTE v6[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_DrvX_MakeConnectionThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  if ( CoGetInterfaceAndReleaseStream(pStm, &_GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    _MakeConnection(v4, (int)ppv);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_DrvX_MakeConnectionThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return 0;
}
