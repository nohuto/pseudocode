/*
 * XREFs of ?GrowBuffer@?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@AAE_NI@Z @ 0x1014D884
 * Callers:
 *     ?SetCount@?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@QAE_NIH@Z @ 0x1014EF09 (-SetCount@-$CAtlArray@PAXV-$CElementTraits@PAX@ATL@@@ATL@@QAE_NIH@Z.c)
 * Callees:
 *     _free @ 0x10126905 (_free.c)
 *     ?memmove_s@Checked@ATL@@YAXPAXIPBXI@Z @ 0x1014EFE1 (-memmove_s@Checked@ATL@@YAXPAXIPBXI@Z.c)
 */

char __thiscall ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::GrowBuffer(int this, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // esi
  void *v5; // eax
  void *v6; // ebx
  size_t v8; // [esp+0h] [ebp-Ch]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const void *v10; // [esp+4h] [ebp-8h]
  unsigned int v11; // [esp+8h] [ebp-4h]

  v3 = *(_DWORD *)(this + 8);
  if ( a2 <= v3 )
    return 1;
  v4 = *(_DWORD *)(this + 12);
  if ( !*(_DWORD *)this )
  {
    if ( v4 <= a2 )
      v4 = a2;
    v5 = _calloc(v4 | 0x400000000LL, v8);
    *(_DWORD *)this = v5;
    if ( v5 )
      goto LABEL_15;
    return 0;
  }
  if ( !v4 )
  {
    v4 = v3 >> 1;
    if ( a2 - v3 > v3 >> 1 )
      v4 = a2 - v3;
  }
  v4 += v3;
  if ( a2 >= v4 )
    v4 = a2;
  v6 = _calloc(v4 | 0x400000000LL, v8);
  if ( !v6 )
    return 0;
  ATL::Checked::memmove_s(*(ATL::Checked **)this, (void *)(4 * *(_DWORD *)(this + 4)), v9, v10, v11);
  free(*(void **)this);
  *(_DWORD *)this = v6;
LABEL_15:
  *(_DWORD *)(this + 8) = v4;
  return 1;
}
