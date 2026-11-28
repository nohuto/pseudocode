/*
 * XREFs of IppInitializeMfeSet @ 0x1C01761AC
 * Callers:
 *     IppCreateCompartment @ 0x1C0168D40 (IppCreateCompartment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x1C0155A2C (TtCreateTable.c)
 *     IppInitializeLockedHashTable @ 0x1C016AFF8 (IppInitializeLockedHashTable.c)
 */

__int64 __fastcall IppInitializeMfeSet(__int64 *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdi
  _OWORD *PoolWithTag; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 result; // rax
  char *Table; // rax
  __int64 v9; // r8
  int locked; // edi
  __int64 v11; // r8

  v2 = MEMORY[0xFFFFF78000000008];
  *a1 = 0LL;
  v3 = v2 / 0x2710 / 0x1F4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x666D5049u);
  v6 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    Table = TtCreateTable(v3, 128, 0);
    *(_QWORD *)(v6 + 32) = Table;
    if ( Table )
    {
      locked = IppInitializeLockedHashTable(v6);
      if ( locked >= 0 )
      {
        *(_DWORD *)(v6 + 44) = 0;
        *(_DWORD *)(v6 + 40) = IppDefaultMemoryLimitOfBuffers;
        result = 0LL;
        *a1 = v6;
        return result;
      }
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v11,
          L"Mfe hash set (IPNG)");
    }
    else
    {
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"Mfe set timer table (IPNG)");
      locked = -1073741670;
    }
    ExFreePoolWithTag((PVOID)v6, 0x666D5049u);
    return (unsigned int)locked;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"Mfe set (IPNG)");
  return 3221225626LL;
}
