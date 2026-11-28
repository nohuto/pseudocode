/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C16F0
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C00803D0 (FlpSendPacketsHelper.c)
 * Callees:
 *     memmove @ 0x1C009C580 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

int __fastcall FltAllocateAndCopyDlAddressForNblHelper(__int64 a1, __int64 a2, unsigned __int8 a3, const void *a4)
{
  _UNKNOWN **v4; // rax
  size_t v5; // rdi
  __int64 v8; // r8
  _UNKNOWN **v9; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v4 = &retaddr;
  v5 = a3;
  if ( a3 <= 0x20u )
  {
    v4 = (_UNKNOWN **)FsbAllocate(a2);
    v9 = v4;
    if ( v4 )
    {
      v4[1] = 0LL;
      v4[3] = v4 + 4;
      *((_DWORD *)v4 + 4) = 65537;
      *(_DWORD *)v4 = 2097536;
      memmove(v4 + 4, a4, v5);
      v4 = *(_UNKNOWN ***)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v9;
      v9[1] = v4;
    }
    else if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
    {
      LODWORD(v4) = McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v8,
                      L"DL address allocation helper (FLNG)");
    }
  }
  return (int)v4;
}
