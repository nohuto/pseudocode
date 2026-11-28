/*
 * XREFs of ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x180380ED0
 * Callers:
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803817B0 (-EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z @ 0x18038052C (--0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z.c)
 *     ?Release@CMergedFldrEnum@@UEAAKXZ @ 0x180383920 (-Release@CMergedFldrEnum@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFldrEnum_CreateInstance(struct CMergedFolder *a1, int a2, struct IEnumIDList **ppv)
{
  CMergedFldrEnum *v6; // rax
  CMergedFldrEnum *v7; // rdi
  unsigned int v9; // ebx

  *ppv = 0LL;
  v6 = (CMergedFldrEnum *)operator new(0x20uLL);
  if ( v6 )
    v7 = CMergedFldrEnum::CMergedFldrEnum(v6, a1, a2, 0);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(
         v7,
         &`CDelegateEnum::QueryInterface'::`2'::qit,
         &GUID_000214f2_0000_0000_c000_000000000046,
         (void **)ppv);
  CMergedFldrEnum::Release(v7);
  return v9;
}
