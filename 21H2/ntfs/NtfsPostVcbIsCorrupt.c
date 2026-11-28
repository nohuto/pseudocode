/*
 * XREFs of NtfsPostVcbIsCorrupt @ 0x1C005F52C
 * Callers:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01576F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019A6B0 (NtfsInitializeUpcaseInfo.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01AE580 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0244BBC (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C000FA6C (NtfsCorruptionBreakPointTest.c)
 *     WPP_SF_qDii @ 0x1C005FA30 (WPP_SF_qDii.c)
 *     WPP_SF_qDqqiD @ 0x1C005FAA4 (WPP_SF_qDqqiD.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C02853A8 (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsPostVcbIsCorrupt(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v7; // r14
  __int64 v8; // rcx
  int v9; // r15d
  unsigned __int8 v10; // r13
  int v11; // r12d
  __int64 v12; // rbx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  int v14; // [rsp+98h] [rbp+10h]

  result = (__int64)&retaddr;
  v14 = a2;
  v7 = *(_QWORD *)(a1 + 96);
  v8 = *(_QWORD *)(a1 + 136);
  v9 = *(_DWORD *)(v8 + 20);
  if ( v7 )
  {
    if ( (dword_1C0097350 & 0x10000) != 0
      && (*(_DWORD *)(v7 + 5612) & 0x200) != 0
      && (result = *(unsigned int *)(v7 + 4), (result & 8) == 0) )
    {
      v10 = 1;
    }
    else
    {
      v10 = 0;
      if ( *(_QWORD *)(a1 + 376) || *(_QWORD *)(v8 + 376) || *(_QWORD *)(a1 + 360) || *(_QWORD *)(v8 + 360) )
        return result;
    }
    v11 = *(_DWORD *)(v7 + 4) & 8;
    if ( a3 )
    {
      v12 = *a3;
    }
    else if ( a4 )
    {
      v12 = *(_QWORD *)(a4 + 8);
    }
    else
    {
      v12 = InvalidFileReference;
    }
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_qDqqiD(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a2, a3, a4, a5, v9);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_qDii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v11 != 0,
        v12 & 0xFFFFFFFFFFFFLL,
        v7,
        v11 != 0,
        v12 & 0xFFFFFFFFFFFFLL,
        a5);
    }
    NtfsCorruptionBreakPointTest(a1, v14);
    result = NtfsSetVcbDirtyFlag(a1, v7, a5, v14, 1, v10 << 6);
    if ( v9 < 0 )
    {
      result = *(_QWORD *)(a1 + 136);
      *(_DWORD *)(result + 20) = v9;
    }
    if ( v10 )
      KeBugCheckEx(0x24u, 0xBC002314AAuLL, v12 & 0xFFFFFFFFFFFFLL, HIWORD(v12), 0LL);
  }
  return result;
}
