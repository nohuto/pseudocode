/*
 * XREFs of ?TmQueryPcwCounter@Cpu@@QAEJPAPAU_COUNTER_BUFFER@@0PAX@Z @ 0x1027A852
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?InitializeCpuQuery@Cpu@@QAEJXZ @ 0x1027A6CE (-InitializeCpuQuery@Cpu@@QAEJXZ.c)
 * Callees:
 *     ?TmExpandMemory@@YGJPAPAXI@Z @ 0x1027A82F (-TmExpandMemory@@YGJPAPAXI@Z.c)
 */

int __thiscall Cpu::TmQueryPcwCounter(Cpu *this, struct _COUNTER_BUFFER **a2, struct _COUNTER_BUFFER **a3, void *a4)
{
  struct _COUNTER_BUFFER **v4; // edi
  struct _COUNTER_BUFFER *v5; // ecx
  int v6; // edx
  struct _COUNTER_BUFFER *v7; // ecx
  NTSTATUS v8; // eax
  int v9; // esi
  signed int v10; // eax
  struct _COUNTER_BUFFER *v11; // ecx
  int result; // eax
  rsize_t v13; // [esp-Ch] [ebp-24h]
  rsize_t v14; // [esp+0h] [ebp-18h]
  int v15; // [esp+Ch] [ebp-Ch]
  unsigned int v16; // [esp+10h] [ebp-8h]
  unsigned int v17; // [esp+14h] [ebp-4h] BYREF

  v17 = 0;
  v16 = 0;
  v4 = a2;
  v5 = *a2;
  if ( !*a2 || !a4 )
    return -2147024809;
  v6 = *(_DWORD *)*a3;
  *a2 = *a3;
  v15 = v6;
  *a3 = v5;
  do
  {
    v7 = *v4;
    do
    {
      *((_DWORD *)v7 + 3) = MEMORY[0x7FFE0018];
      *((_DWORD *)v7 + 2) = MEMORY[0x7FFE0014];
    }
    while ( *((_DWORD *)v7 + 3) != MEMORY[0x7FFE001C] );
    v8 = PcwCollectData(a4, *(_DWORD *)*v4, *((_DWORD *)*v4 + 1), &v17);
    if ( v8 )
    {
      v10 = RtlNtStatusToDosError(v8);
      v9 = 0;
      if ( v10 )
      {
        if ( v10 > 0 )
          v9 = (unsigned __int16)v10 | 0x80070000;
        else
          v9 = v10;
      }
    }
    else
    {
      v9 = 0;
    }
    v11 = *v4;
    do
    {
      *((_DWORD *)v11 + 5) = MEMORY[0x7FFE0018];
      *((_DWORD *)v11 + 4) = MEMORY[0x7FFE0014];
    }
    while ( *((_DWORD *)v11 + 5) != MEMORY[0x7FFE001C] );
    v4 = a2;
    if ( v9 != -2147024662 )
      break;
    result = TmExpandMemory(*a2, v17);
    if ( result < 0 )
      return result;
    ++v16;
    *((_DWORD *)*a2 + 1) = v17;
  }
  while ( v16 < 0xA );
  if ( !v15 )
  {
    v9 = TmExpandMemory(*a3, *((_DWORD *)*a2 + 1));
    if ( v9 >= 0 )
    {
      *((_DWORD *)*a3 + 1) = *((_DWORD *)*a2 + 1);
      HIDWORD(v13) = *(_DWORD *)*a2;
      LODWORD(v13) = *((_DWORD *)*a3 + 1);
      _memcpy_s(*(void *const *)*a3, v13, *((const void *const *)*a2 + 1), v14);
    }
  }
  return v9;
}
