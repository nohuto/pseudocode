/*
 * XREFs of IppTraceReassemblyDrop @ 0x1C01776C0
 * Callers:
 *     IppGroupFragments @ 0x1C0175EA8 (IppGroupFragments.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0144FE0 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall IppTraceReassemblyDrop(int a1, __int64 a2)
{
  NTSTATUS result; // eax

  if ( (byte_1C0206DAD & 0x10) != 0 && dword_1C01FED64 == 1 )
    return McTemplateK0qqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_IP_REASSEMBLY_DROP,
             &MICROSOFT_TCPIP_PROVIDER,
             a1,
             *(_WORD *)(a2 + 28),
             0);
  return result;
}
