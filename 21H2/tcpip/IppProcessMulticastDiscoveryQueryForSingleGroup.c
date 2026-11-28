/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0174914
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174744 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C00883AC (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C0099140 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C01744D4 (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C0174DFC (IppUnmarkAllMulticastSourcesForQuery.c)
 */

void __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // r15
  int v10; // esi
  unsigned int v11; // r13d
  __int64 v12; // rcx
  int v13; // ett
  unsigned int v14; // edi
  unsigned int v15; // r10d
  int v16; // r9d
  unsigned __int64 v17; // r8
  _QWORD *v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  char v24; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v10 = 0;
  v11 = IppMillisecondsToTicks(a5);
  if ( (*(_DWORD *)(a1 + 120) || *(_QWORD *)(a1 + 104) != a1 + 104)
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 272LL))(**(_QWORD **)(a1 + 16)) )
  {
    do
    {
      v12 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v13 = IppRandomValue;
    }
    while ( v13 != _InterlockedCompareExchange(&IppRandomValue, v12, IppRandomValue) );
    v14 = IppMillisecondsToTicks(((unsigned __int64)a5 * v12) >> 32);
    v16 = v5[190];
    v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v16 != 3 )
    {
      if ( *(_DWORD *)(a1 + 128) == v15 )
      {
        *(_DWORD *)(a1 + 128) = 1;
        v16 = v5[190];
      }
      v18 = (_QWORD *)(a1 + 136);
      v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
      if ( v16 == 2 )
      {
        IppResetMulticastTimer(v20, (__int64)v18, a1, v11, v14, v15);
        return;
      }
      v24 = 1;
      goto LABEL_28;
    }
    v18 = (_QWORD *)(a1 + 160);
    if ( (_QWORD *)*v18 == v18 )
      goto LABEL_10;
    v19 = v15;
    if ( (unsigned int)(*(_DWORD *)(a1 + 180) - v17) <= 0x7FFFFFFF )
      v19 = *(_DWORD *)(a1 + 180) - v17;
    if ( v19 >= v14 )
    {
LABEL_10:
      if ( a2 )
      {
        v24 = v15;
        v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
LABEL_28:
        IppResetMulticastTimer(v20, (__int64)v18, a1, v14, v14, v24);
        return;
      }
      if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v15 )
        v10 = IppMarkMulticastSourcesForQuery(a1, a3, a4);
      else
        IppUnmarkAllMulticastSourcesForQuery(a1, v18, v17);
      if ( v10 == -1073741670 )
        IppUnmarkAllMulticastSourcesForQuery(a1, v21, v22);
      v23 = 0;
      if ( v10 != -1073741670 )
        v23 = v10;
      if ( v23 >= 0 )
      {
        v18 = (_QWORD *)(a1 + 184);
        v24 = 0;
        v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL);
        goto LABEL_28;
      }
    }
  }
}
