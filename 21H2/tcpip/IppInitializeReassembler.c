/*
 * XREFs of IppInitializeReassembler @ 0x1C017848C
 * Callers:
 *     Ipv4pStartNextHeaderProcessor @ 0x1C01909F0 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C0199940 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x1C0155A2C (TtCreateTable.c)
 */

__int64 __fastcall IppInitializeReassembler(PKSPIN_LOCK SpinLock)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbp
  unsigned __int64 v3; // rdi
  __int64 v4; // r8
  const wchar_t *v5; // r9
  char *Table; // rax
  int v8; // eax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 1);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->TableSize;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      return 3221225626LL;
    v5 = L"reassembly hash table (IPNG)";
LABEL_13:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, v5);
    return 3221225626LL;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    RtlDeleteHashTable(v1);
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      return 3221225626LL;
    v5 = L"reassembly fragment group hash table (IPNG)";
    goto LABEL_13;
  }
  Table = TtCreateTable(v3, 120, 0);
  SpinLock[11] = (KSPIN_LOCK)Table;
  if ( !Table )
  {
    RtlDeleteHashTable(v1);
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6));
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      return 3221225626LL;
    v5 = L"reassembly timer table (IPNG)";
    goto LABEL_13;
  }
  KeInitializeSpinLock(SpinLock);
  KeInitializeSpinLock(SpinLock + 12);
  v8 = IppDefaultMemoryLimitOfBuffers;
  SpinLock[14] = 0LL;
  *((_DWORD *)SpinLock + 27) = v8;
  *((_WORD *)SpinLock + 60) = 32;
  return 0LL;
}
