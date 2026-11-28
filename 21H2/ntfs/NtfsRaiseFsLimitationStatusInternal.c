/*
 * XREFs of NtfsRaiseFsLimitationStatusInternal @ 0x1C0236810
 * Callers:
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromMemory @ 0x1C010251C (NtfsUpdateScbFromMemory.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     SplitFileRecord @ 0x1C017B9E4 (SplitFileRecord.c)
 *     NtfsExtendBitmap @ 0x1C018331C (NtfsExtendBitmap.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 */

void __fastcall __noreturn NtfsRaiseFsLimitationStatusInternal(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // edx
  void *v10; // rcx
  char *PoolWithTag; // rax
  __int64 v12; // rcx
  char *v13; // rbx
  _OWORD *ActivityIdThread; // rax
  _OWORD v15[3]; // [rsp+38h] [rbp-30h] BYREF

  v9 = *(_DWORD *)(a2 + 20);
  if ( ((int)(v9 + 0x80000000) < 0 || v9 == -1073740761) && *(_QWORD *)(a2 + 96) && a3 )
  {
    memset(v15, 0, 24);
    v10 = *(void **)(a2 + 488);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      *(_QWORD *)(a2 + 488) = 0LL;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x4E46744Eu);
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      ActivityIdThread = *(_OWORD **)(a2 + 112);
      if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12)) != 0LL )
      {
        *(_OWORD *)((char *)v15 + 8) = *ActivityIdThread;
        ActivityIdThread = (_OWORD *)((char *)v15 + 8);
      }
      if ( ActivityIdThread )
        *(_OWORD *)(v13 + 8) = *ActivityIdThread;
      *(_DWORD *)v13 = 2;
      *((_DWORD *)v13 + 1) = a1;
      *((_QWORD *)v13 + 3) = *(_QWORD *)(a3 + 8);
      *((_QWORD *)v13 + 4) = a4;
      *(_QWORD *)(a2 + 488) = v13;
      v13 = 0LL;
    }
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
  }
  NtfsRaiseStatusInternal(a2, -1073740761, 0, a3, a5);
}
