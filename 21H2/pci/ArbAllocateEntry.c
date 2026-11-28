/*
 * XREFs of ArbAllocateEntry @ 0x1C0055940
 * Callers:
 *     PciMemoryArbiter_AllocateEntry @ 0x1C0055900 (PciMemoryArbiter_AllocateEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ArbAllocateEntry(__int64 a1, unsigned __int64 a2)
{
  char v2; // r14
  unsigned __int64 v5; // rbx
  char v6; // r15
  unsigned __int64 v7; // rbp
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  __int16 v16; // ax
  unsigned __int64 v17; // rcx

  v2 = 0;
  v5 = a2;
  v6 = 0;
  v7 = MEMORY[0xFFFFF78000000008] + 10000000LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v5 < a2 || !*(_QWORD *)(v5 + 32) )
      {
        v9 = *(_QWORD *)(a2 + 32);
        v10 = (__int64 *)(a2 + 32);
        if ( v9 )
        {
          do
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 128))(
              *(_QWORD *)(v10[1] + 40),
              *(v10 - 4),
              *(_QWORD *)(v9 + 72));
            v11 = v10[1];
            v12 = *v10;
            v10 += 10;
            *(_QWORD *)(v12 + 80) = *(_QWORD *)(v11 + 40);
            v9 = *v10;
          }
          while ( *v10 );
        }
        v13 = 0;
        goto LABEL_14;
      }
      result = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 224))(a1, v5);
      if ( (int)result < 0 )
        return result;
      if ( !v2 )
        break;
      v15 = *(_QWORD *)(v5 + 40);
      v2 = 0;
      *(_QWORD *)(v5 + 120) = 0LL;
      if ( !*(_QWORD *)(v15 + 16) )
        goto LABEL_22;
      (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 264))(a1, v5);
      v16 = *(_WORD *)(v5 + 64);
      if ( (v16 & 0x40) != 0 )
      {
        *(_WORD *)(v5 + 64) = v16 & 0xFFBF;
        goto LABEL_22;
      }
      v17 = *(_QWORD *)v5 - 1LL;
      if ( v17 > *(_QWORD *)v5 || v17 < **(_QWORD **)(v5 + 40) || MEMORY[0xFFFFF78000000008] > v7 )
        break;
      *(_QWORD *)(v5 + 24) = v17;
LABEL_7:
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 248))(a1, v5) )
        break;
      if ( *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) )
        (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 256))(a1, v5);
      else
        *(_DWORD *)(*(_QWORD *)(v5 + 32) + 88LL) = 2;
      v5 += 80LL;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 240))(a1, v5) )
      goto LABEL_7;
LABEL_22:
    if ( (*(_BYTE *)(v5 + 64) & 0x20) != 0 )
      v6 = 1;
    if ( v5 == a2 )
      break;
    v2 = 1;
    v5 -= 80LL;
  }
  if ( v6 )
    v13 = -1073739512;
  else
    v13 = -1073741823;
LABEL_14:
  if ( *(_QWORD *)(a2 + 32) )
  {
    v14 = a2 + 64;
    do
    {
      if ( (*(_BYTE *)v14 & 0x10) != 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v14 + 8), 0);
        *(_WORD *)v14 &= ~0x10u;
        *(_QWORD *)(v14 + 8) = 0LL;
      }
      v14 += 80LL;
    }
    while ( *(_QWORD *)(v14 - 32) );
  }
  return v13;
}
