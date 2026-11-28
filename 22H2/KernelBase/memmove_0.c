/*
 * XREFs of memmove_0 @ 0x1800B6D23
 * Callers:
 *     SHRegQueryUSValueA @ 0x180003310 (SHRegQueryUSValueA.c)
 *     GetLocaleInfoA @ 0x180012CD0 (GetLocaleInfoA.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     StrTrimW @ 0x180020AC0 (StrTrimW.c)
 *     GetShortPathNameW @ 0x1800244C0 (GetShortPathNameW.c)
 *     GetVolumePathNameInternalW @ 0x18002F278 (GetVolumePathNameInternalW.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180035E30 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     GetFinalPathNameByHandleW @ 0x18004C9A0 (GetFinalPathNameByHandleW.c)
 *     BasepGetFileNameInformation @ 0x18004CC84 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x18004CD60 (BasepGetObjectNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004D73C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     PathUnquoteSpacesW @ 0x180064170 (PathUnquoteSpacesW.c)
 *     SHRegGetUSValueW @ 0x18006CE50 (SHRegGetUSValueW.c)
 *     SHRegQueryUSValueW @ 0x18006CF80 (SHRegQueryUSValueW.c)
 *     GetLongPathNameW @ 0x180071190 (GetLongPathNameW.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x180072FB8 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     GetKeyPath @ 0x18007354C (GetKeyPath.c)
 *     RemoveCtrlHandler @ 0x180075E30 (RemoveCtrlHandler.c)
 *     GetTempFileNameW @ 0x1800795F0 (GetTempFileNameW.c)
 *     CreateHardLinkW @ 0x18007BD30 (CreateHardLinkW.c)
 *     SHRegGetUSValueA @ 0x18007E3A0 (SHRegGetUSValueA.c)
 *     CopyRectangle @ 0x18008CEF8 (CopyRectangle.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800A09D8 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x1800A0AD4 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A0BDC (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Insertion_sort_unchecked@PEAIU?$less@X@std@@@std@@YAPEAIPEAIQEAIU?$less@X@0@@Z @ 0x1800A2CF4 (--$_Insertion_sort_unchecked@PEAIU-$less@X@std@@@std@@YAPEAIPEAIQEAIU-$less@X@0@@Z.c)
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAPEAUAggregateReport@details@tip@@PEAU123@QEAU123@U?$less@X@0@@Z @ 0x1800A2D88 (--$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAPEAUAggrega.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z @ 0x1800A4D4C (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z.c)
 *     ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z @ 0x1800AAB38 (-Prettify@internal@rapidjson@@YAPEADPEADHHH@Z.c)
 *     ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800AFFF0 (-_Reallocate_exactly@-$vector@EU-$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B005C (-_Reallocate_exactly@-$vector@GU-$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B00C8 (-_Reallocate_exactly@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800B4048 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800B46B8 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800B576C (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x1800B5C64 (BaseRegEnumValueOld.c)
 *     StrTrimA @ 0x1800E5F50 (StrTrimA.c)
 *     GetLongPathNameA @ 0x1800F8B90 (GetLongPathNameA.c)
 *     PathQuoteSpacesW @ 0x1800F9E20 (PathQuoteSpacesW.c)
 *     PathQuoteSpacesA @ 0x1800FB4E0 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1800FB680 (PathUnquoteSpacesA.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x180109F30 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x180109FD8 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     GetThreadDescription @ 0x1801273A0 (GetThreadDescription.c)
 *     BaseFindFirstDevice @ 0x18012A164 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
