/*
 * XREFs of IppInitializeNeighborSet @ 0x1C0160A98
 * Callers:
 *     IppCreateInterface @ 0x1C014F714 (IppCreateInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x1C01541BC (TtCreateTable.c)
 */

__int64 __fastcall IppInitializeNeighborSet(__int64 a1, __int64 a2, int a3, int a4, __int16 a5)
{
  char *Table; // rax
  __int64 v9; // r8
  __int64 result; // rax

  Table = TtCreateTable(a4, a5, 0);
  *(_QWORD *)(a1 + 24) = Table;
  if ( Table )
  {
    *(_DWORD *)(a1 + 4) = 0;
    result = 0LL;
    *(_DWORD *)(a1 + 8) = a3;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 32) = a2;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_DWORD *)(a1 + 48) = 0;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"neighbor event table (IPNG)");
    return 3221225626LL;
  }
  return result;
}
