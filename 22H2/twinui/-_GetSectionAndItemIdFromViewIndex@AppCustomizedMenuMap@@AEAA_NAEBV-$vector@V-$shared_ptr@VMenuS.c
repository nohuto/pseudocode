/*
 * XREFs of ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18027A390
 * Callers:
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180277AE4 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18027A420 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 */

char __fastcall AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(
        __int64 a1,
        _QWORD *a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  _DWORD *v6; // rsi
  char SectionAndItemIndexFromViewIndex; // r9
  __int64 v9; // rax
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = HIDWORD(a1);
  *a4 = 0;
  v11 = 0;
  v13 = 0;
  v6 = a5;
  *a5 = 0;
  SectionAndItemIndexFromViewIndex = AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                                       a1,
                                       (_DWORD)a2,
                                       a3,
                                       (unsigned int)&v11,
                                       (__int64)&v13);
  if ( SectionAndItemIndexFromViewIndex )
  {
    v9 = 2LL * v11;
    *a4 = **(_DWORD **)(*a2 + 16LL * v11);
    *v6 = *(_DWORD *)(168LL * v13 + *(_QWORD *)(*(_QWORD *)(*a2 + 8 * v9) + 8LL));
  }
  return SectionAndItemIndexFromViewIndex;
}
