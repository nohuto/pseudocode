/*
 * XREFs of WfpAleValidateWildcardPortRange @ 0x1C0089BC4
 * Callers:
 *     InetInspectAcquirePort @ 0x1C00EEE80 (InetInspectAcquirePort.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C00592F8 (FindPermittedPorts.c)
 */

__int64 __fastcall WfpAleValidateWildcardPortRange(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  __int64 v7; // rbx
  unsigned __int16 v12; // si
  __int64 v14; // r10
  void *v15; // r11
  __int64 v16; // rax
  int v17; // [rsp+50h] [rbp-38h]

  v7 = 0LL;
  v12 = 38;
  if ( *(_WORD *)(a2 + 40) == 2 )
    v12 = 36;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
    return 0LL;
  v14 = *(_QWORD *)(a2 + 496);
  v15 = &gAleNullSid;
  if ( *(_QWORD *)(v14 + 256) )
    v15 = *(void **)(v14 + 256);
  v16 = *(_QWORD *)(v14 + 136);
  if ( v16 )
    v7 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL);
  return FindPermittedPorts(
           a1,
           v12,
           *(_QWORD *)(*(_QWORD *)(a2 + 488) + 16LL),
           *(unsigned __int16 *)(*(_QWORD *)(a2 + 488) + 10LL),
           v14 + 200,
           *(_DWORD *)(v14 + 64),
           (__int64)v15,
           v7,
           a3,
           a4,
           v17,
           *(_BYTE *)(a2 + 24),
           a6,
           a7);
}
