/*
 * XREFs of FlpCreateGroup @ 0x1C008B03C
 * Callers:
 *     Fl8AddGroup @ 0x1C008A8C0 (Fl8AddGroup.c)
 * Callees:
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpCreateGroup(__int64 a1, const void *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rbx

  v4 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 448LL));
  v6 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = a1;
    *(_BYTE *)(v4 + 8) = 1;
    *(_WORD *)(v4 + 32) = 1;
    memmove((void *)(v4 + 34), a2, *(unsigned __int8 *)(a1 + 986));
    return v6;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"multicast group (FLNG)");
    return 0LL;
  }
}
