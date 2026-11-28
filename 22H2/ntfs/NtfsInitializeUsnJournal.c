/*
 * XREFs of NtfsInitializeUsnJournal @ 0x1C019497C
 * Callers:
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2DEC (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 */

void __fastcall NtfsInitializeUsnJournal(_DWORD *a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v9; // rdx
  _DWORD *v10; // rbx
  bool v11; // [rsp+50h] [rbp-48h]
  char v12; // [rsp+51h] [rbp-47h]
  _DWORD *v13; // [rsp+58h] [rbp-40h]

  v12 = 0;
  v11 = 0;
  v9 = *(_QWORD *)(a2 + 40);
  if ( v9 )
  {
    v10 = *(_DWORD **)(v9 + 168);
    v13 = v10;
    NtfsAcquireExclusiveScbEx((__int64)a1, v9, 0);
  }
  else
  {
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 96), 0);
    v12 = 1;
    v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 0LL, &NtfsUsnJrnlName, 0, 0, 1, 0, a3, 0);
    v13 = v10;
    if ( v10 )
      v11 = *((_QWORD *)v10 + 14) != 0LL;
  }
  if ( v10 )
  {
    if ( !*((_QWORD *)v10 + 14) )
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v10, 0);
    *(_QWORD *)(a2 + 1944) = *((_QWORD *)v10 + 1);
    if ( !a3 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x200000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200000u);
      v10 = v13;
    }
    NtfsSetupUsnJournal((int)a1, a2, (__int64)v10, a4, a5);
  }
  if ( v11 )
  {
    if ( *(_WORD *)v10 != 1794 )
      v10 = (_DWORD *)*((_QWORD *)v10 + 21);
    ExReleaseResourceLite(*((PERESOURCE *)v10 + 14));
  }
  if ( v12 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
}
