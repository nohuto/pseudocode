/*
 * XREFs of sub_1800CD5BC @ 0x1800CD5BC
 * Callers:
 *     StateRepoNewMenuCache_EnsureCacheAsync @ 0x180041730 (StateRepoNewMenuCache_EnsureCacheAsync.c)
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x180041970 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

void *sub_1800CD5BC()
{
  void *v0; // rbx
  __int64 v1; // rax

  AcquireSRWLockExclusive(&stru_1807037B8);
  v0 = qword_180702710;
  if ( !qword_180702710 )
  {
    v1 = sub_180114470(56LL, &unk_180704D38);
    v0 = (void *)v1;
    if ( v1 )
    {
      *(_DWORD *)(v1 + 52) = 0;
      *(_QWORD *)v1 = 0LL;
      *(_QWORD *)(v1 + 8) = 0LL;
      *(_QWORD *)(v1 + 16) = 0LL;
      *(_QWORD *)(v1 + 24) = 0LL;
      *(_QWORD *)(v1 + 32) = 0LL;
      *(_QWORD *)(v1 + 40) = 0LL;
      *(_DWORD *)(v1 + 48) = 15000;
      *(_DWORD *)(v1 + 52) = SHTaskPoolGetUniqueContext();
    }
    else
    {
      v0 = 0LL;
    }
    qword_180702710 = v0;
  }
  ReleaseSRWLockExclusive(&stru_1807037B8);
  return v0;
}
