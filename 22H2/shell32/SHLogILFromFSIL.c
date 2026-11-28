/*
 * XREFs of SHLogILFromFSIL @ 0x180066510
 * Callers:
 *     SHELL32_SHLogILFromFSIL @ 0x1802CAF60 (SHELL32_SHLogILFromFSIL.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180497590 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180498D00 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ILIsEqualByAlias @ 0x1805309B8 (ILIsEqualByAlias.c)
 *     SHILTranslateGlobalEvent @ 0x1805412A0 (SHILTranslateGlobalEvent.c)
 * Callees:
 *     SHILAliasTranslate @ 0x180066570 (SHILAliasTranslate.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SHLogILFromFSIL(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = SHILAliasTranslate(a1, a2, 31LL, &v4);
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147467259 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBBD,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)v2,
      v4);
  return v4;
}
