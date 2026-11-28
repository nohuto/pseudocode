/*
 * XREFs of ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800BB338
 * Callers:
 *     ??0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z @ 0x180013210 (--0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z.c)
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180013918 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180013A9C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x18008E660 (--0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z @ 0x1800BB1E8 (-IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z.c)
 *     ??0CAssocArray@@QEAA@XZ @ 0x18046D718 (--0CAssocArray@@QEAA@XZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z @ 0x180089F6C (--$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdM.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall DynamicProgIdHelpers::GetDynamicProgIdManager(_QWORD *a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,>(a1);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v2,
      1);
  return a1;
}
