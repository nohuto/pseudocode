/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ @ 0x69B48EBF
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 *     ??1CDiscretionaryShareHelper@@QAE@XZ @ 0x69971ED6 (--1CDiscretionaryShareHelper@@QAE@XZ.c)
 *     ??1CPublishedItemEnumerator@@AAE@XZ @ 0x69B48952 (--1CPublishedItemEnumerator@@AAE@XZ.c)
 *     ??1COtherUserEnumerator@@MAE@XZ @ 0x69B6838D (--1COtherUserEnumerator@@MAE@XZ.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B89942 (-FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ??1CHomeGroupUserShareEnumerator@@MAE@XZ @ 0x69C6195D (--1CHomeGroupUserShareEnumerator@@MAE@XZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, DPA_LocalFreeCB<_SID>, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
