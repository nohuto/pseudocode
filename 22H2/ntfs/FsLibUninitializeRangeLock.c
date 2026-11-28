/*
 * XREFs of FsLibUninitializeRangeLock @ 0x1C001988C
 * Callers:
 *     NtfsDeleteScb @ 0x1C0133C10 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FsLibUninitializeRangeLock(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rdi
  void *v4; // rdx
  _QWORD *v5; // rdi
  void *v6; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (_QWORD *)v1[2];
    while ( v3 )
    {
      v4 = v3;
      v3 = (_QWORD *)*v3;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v4);
    }
    v1[2] = 0LL;
    v5 = (_QWORD *)v1[1];
    while ( v5 )
    {
      v6 = v5;
      v5 = (_QWORD *)*v5;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v6);
    }
    v1[1] = 0LL;
    ExFreeToNPagedLookasideList(&FsLibRangeLockLookasideList, v1);
    *a1 = 0LL;
  }
}
