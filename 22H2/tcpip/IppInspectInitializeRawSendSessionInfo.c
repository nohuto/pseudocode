/*
 * XREFs of IppInspectInitializeRawSendSessionInfo @ 0x1C015F1B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeSessionState @ 0x1C015F134 (IppInitializeSessionState.c)
 */

__int64 __fastcall IppInspectInitializeRawSendSessionInfo(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 result; // rax

  v2 = FsbAllocate(SessionStatePool);
  v4 = v2;
  if ( v2 )
  {
    IppInitializeSessionState(v2);
    *(_BYTE *)(v4 + 44) |= 1u;
    result = 0LL;
    *a1 = v4;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"raw session state (IPNG)");
    return 3221225626LL;
  }
  return result;
}
