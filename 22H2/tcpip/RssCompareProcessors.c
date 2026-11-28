/*
 * XREFs of RssCompareProcessors @ 0x1C01AE458
 * Callers:
 *     RssBuildHeap @ 0x1C01AE384 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C01AE4C0 (RssHeapRemove.c)
 * Callees:
 *     <none>
 */

bool __fastcall RssCompareProcessors(unsigned __int8 a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r10
  unsigned __int64 v6; // rdx
  __int64 v7; // r10
  unsigned int v8; // r11d
  unsigned int v9; // eax
  bool v10; // cf
  unsigned int v11; // eax

  v4 = a2;
  v5 = a2;
  v6 = (unsigned __int64)a1 << 6;
  v7 = v5 << 6;
  v8 = *((_DWORD *)RssNumaStaticCommit + *(unsigned __int16 *)(v6 + a3 + 36));
  v9 = *((_DWORD *)RssNumaStaticCommit + *(unsigned __int16 *)(v7 + a3 + 36));
  v10 = v8 < v9;
  if ( v8 == v9 )
  {
    v11 = *(_DWORD *)(v6 + a3 + 32);
    v10 = v11 < *(_DWORD *)(v7 + a3 + 32);
    if ( v11 == *(_DWORD *)(v7 + a3 + 32) )
      return *(_BYTE *)(a1 + a4) < *(_BYTE *)(v4 + a4);
  }
  return v10;
}
