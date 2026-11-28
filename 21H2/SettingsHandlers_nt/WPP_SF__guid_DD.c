/*
 * XREFs of WPP_SF__guid_DD @ 0x1801E1EE4
 * Callers:
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x1801E352C (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801E4B04 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x1801E50D8 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF__guid_DD(TRACEHANDLE a1, USHORT a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  return TraceMessage(a1, 0x2Bu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, a2, a4, 16LL, va, 4LL, va1, 4LL, 0LL);
}
