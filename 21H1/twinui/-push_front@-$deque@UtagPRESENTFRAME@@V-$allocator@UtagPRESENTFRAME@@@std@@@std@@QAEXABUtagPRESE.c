/*
 * XREFs of ?push_front@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QAEXABUtagPRESENTFRAME@@@Z @ 0x10277BA0
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@IAEXI@Z @ 0x10276030 (-_Growmap@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@IAEXI@Z.c)
 */

int __userpurge std::deque<tagPRESENTFRAME>::push_front@<eax>(_DWORD *a1@<ecx>, int a2@<edi>, const void *a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // eax
  int v7; // edx
  int result; // eax
  int v9; // edi
  void *v10; // eax
  int v11; // [esp+Ch] [ebp-4h]

  v4 = a1[4];
  v5 = a1[2];
  if ( v5 <= v4 + 1 )
  {
    std::deque<tagPRESENTFRAME>::_Growmap((int)a1, a2, v5);
    v5 = a1[2];
  }
  v6 = (v5 - 1) & a1[3];
  a1[3] = v6;
  if ( !v6 )
    v6 = v5;
  v7 = a1[1];
  result = v6 - 1;
  v9 = result & (v5 - 1);
  v11 = result;
  if ( !*(_DWORD *)(v7 + 4 * v9) )
  {
    v10 = operator new(0x18u);
    if ( !v10 )
      std::_Xbad_alloc();
    *(_DWORD *)(a1[1] + 4 * v9) = v10;
    v7 = a1[1];
    result = v11;
  }
  qmemcpy(*(void **)(v7 + 4 * v9), a3, 0x18u);
  ++a1[4];
  a1[3] = result;
  return result;
}
