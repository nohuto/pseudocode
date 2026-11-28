/*
 * XREFs of NdkpiCloseSharedEndpoint @ 0x1C01AA820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FC6EC (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiCloseCompletionCore @ 0x1C01ACB28 (ndkpiCloseCompletionCore.c)
 */

__int64 __fastcall NdkpiCloseSharedEndpoint(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  unsigned __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v3 + 8) = a2;
  *(_QWORD *)(v3 + 16) = a3;
  if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
  {
    v8 = a3;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_OBJ, (const GUID *)&v8, a1, 7, a3);
  }
  v6 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(__int64), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v3);
  if ( v6 != 259 )
  {
    LOBYTE(v5) = 1;
    ndkpiCloseCompletionCore(v3, v5);
  }
  return v6;
}
