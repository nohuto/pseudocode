/*
 * XREFs of memmove_0 @ 0x1800B71E3
 * Callers:
 *     SHRegQueryUSValueA @ 0x180003310 (SHRegQueryUSValueA.c)
 *     GetLocaleInfoA @ 0x180012CD0 (GetLocaleInfoA.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     StrTrimW @ 0x180020AC0 (StrTrimW.c)
 *     GetShortPathNameW @ 0x1800244C0 (GetShortPathNameW.c)
 *     GetVolumePathNameInternalW @ 0x18002F278 (GetVolumePathNameInternalW.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180035E30 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     GetFinalPathNameByHandleW @ 0x18004C9B0 (GetFinalPathNameByHandleW.c)
 *     BasepGetFileNameInformation @ 0x18004CC94 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x18004CD70 (BasepGetObjectNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004D74C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     PathUnquoteSpacesW @ 0x180064180 (PathUnquoteSpacesW.c)
 *     SHRegGetUSValueW @ 0x18006CE60 (SHRegGetUSValueW.c)
 *     SHRegQueryUSValueW @ 0x18006CF90 (SHRegQueryUSValueW.c)
 *     GetLongPathNameW @ 0x1800711A0 (GetLongPathNameW.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x180072FC8 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     GetKeyPath @ 0x18007355C (GetKeyPath.c)
 *     RemoveCtrlHandler @ 0x180075E40 (RemoveCtrlHandler.c)
 *     GetTempFileNameW @ 0x180079600 (GetTempFileNameW.c)
 *     CreateHardLinkW @ 0x18007BD40 (CreateHardLinkW.c)
 *     SHRegGetUSValueA @ 0x18007E3B0 (SHRegGetUSValueA.c)
 *     CopyRectangle @ 0x18008CF08 (CopyRectangle.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800A0A38 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x1800A0B34 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A0C3C (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Insertion_sort_unchecked@PEAIU?$less@X@std@@@std@@YAPEAIPEAIQEAIU?$less@X@0@@Z @ 0x1800A2D54 (--$_Insertion_sort_unchecked@PEAIU-$less@X@std@@@std@@YAPEAIPEAIQEAIU-$less@X@0@@Z.c)
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAPEAUAggregateReport@details@tip@@PEAU123@QEAU123@U?$less@X@0@@Z @ 0x1800A2DE8 (--$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAPEAUAggrega.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z @ 0x1800A4DAC (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z.c)
 *     ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z @ 0x1800AAF44 (-Prettify@internal@rapidjson@@YAPEADPEADHHH@Z.c)
 *     ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B0480 (-_Reallocate_exactly@-$vector@EU-$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B04EC (-_Reallocate_exactly@-$vector@GU-$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B0558 (-_Reallocate_exactly@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800B4508 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800B4B78 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800B5C2C (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x1800B6124 (BaseRegEnumValueOld.c)
 *     StrTrimA @ 0x1800E6410 (StrTrimA.c)
 *     GetLongPathNameA @ 0x1800F9050 (GetLongPathNameA.c)
 *     PathQuoteSpacesW @ 0x1800FA2E0 (PathQuoteSpacesW.c)
 *     PathQuoteSpacesA @ 0x1800FB9A0 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1800FBB40 (PathUnquoteSpacesA.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x18010A428 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x18010A4D0 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     GetThreadDescription @ 0x180127890 (GetThreadDescription.c)
 *     BaseFindFirstDevice @ 0x18012A654 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
