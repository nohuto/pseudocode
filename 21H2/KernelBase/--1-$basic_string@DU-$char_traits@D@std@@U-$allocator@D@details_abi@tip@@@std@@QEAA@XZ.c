/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@XZ @ 0x1800A57A4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ @ 0x1800B0090 (-_Destroy@-$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipRep.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B38F8 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
        __int64 a1,
        void *a2)
{
  if ( *(_QWORD *)(a1 + 24) >= 0x10uLL )
    tip::details_abi::RtlFreeFastFailOnErr(*(PVOID *)a1, a2);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
}
