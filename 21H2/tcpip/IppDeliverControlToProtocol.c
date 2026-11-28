/*
 * XREFs of IppDeliverControlToProtocol @ 0x1C00A2B60
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00A2688 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A2900 (Icmpv6pHandleError.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C0086BF4 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppDeliverControlToProtocol(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64); // rax
  _QWORD *v3; // rbx
  void (__fastcall *v4)(_QWORD *); // rax
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 48) )
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v2 = *(__int64 (__fastcall **)(__int64))(a1 + 16);
  if ( v2 )
    return v2(a2);
  v3 = *(_QWORD **)(a1 + 56);
  if ( v3 )
  {
    v6[0] = v3[4];
    v6[1] = a2;
    v4 = *(void (__fastcall **)(_QWORD *))(v3[5] + 32LL);
    if ( v4 )
      v4(v6);
    else
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741250;
    return IppDereferenceNlClient(v3);
  }
  else
  {
    result = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(result + 140) = -1073741250;
  }
  return result;
}
