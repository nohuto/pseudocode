/*
 * XREFs of NtfsMftViewAddToDelayedUnmap @ 0x1C002493C
 * Callers:
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsDereferenceMftView @ 0x1C01583CC (NtfsDereferenceMftView.c)
 * Callees:
 *     NtfsGetMftViewsToUnmap @ 0x1C0024A64 (NtfsGetMftViewsToUnmap.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

void __fastcall NtfsMftViewAddToDelayedUnmap(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  unsigned int v4; // r8d
  int v5; // r9d
  unsigned int v7; // ecx
  unsigned int v8; // esi
  __int64 i; // rbx
  unsigned int MftViewsToUnmap; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD v13[8]; // [rsp+20h] [rbp-58h] BYREF

  v2 = a1 + 7448;
  v4 = *(_DWORD *)(a1 + 7792);
  v5 = *(_DWORD *)(a1 + 7796);
  v7 = *(_DWORD *)(a1 + 7800);
  v8 = 0;
  if ( (v7 + 1) % v4 == v5 )
  {
    MftViewsToUnmap = NtfsGetMftViewsToUnmap(a1, v13);
    v7 = *(_DWORD *)(v2 + 352);
    v8 = MftViewsToUnmap;
    v4 = *(_DWORD *)(a1 + 7792);
    v5 = *(_DWORD *)(a1 + 7796);
  }
  if ( (v7 + 1) % v4 != v5 )
  {
    *(_DWORD *)(v2 + 4LL * v7 + 88) = *a2;
    *(_DWORD *)(v2 + 352) = (unsigned int)(*(_DWORD *)(v2 + 352) + 1) % *(_DWORD *)(v2 + 344);
  }
  ExReleaseFastMutex((PFAST_MUTEX)v2);
  for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
  {
    v11 = *(_QWORD *)(a1 + 48);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 264);
      if ( v12 )
        CcUnmapFileOffsetFromSystemCache(v12, &v13[i], 0x40000LL, 0LL);
    }
  }
}
