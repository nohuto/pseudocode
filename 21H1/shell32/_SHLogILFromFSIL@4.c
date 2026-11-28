/*
 * XREFs of _SHLogILFromFSIL@4 @ 0x69921730
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     _SHELL32_SHLogILFromFSIL@4 @ 0x69AD4B30 (_SHELL32_SHLogILFromFSIL@4.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x69C3A5A0 (-Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z.c)
 *     _ILIsEqualByAlias@8 @ 0x69CB331B (_ILIsEqualByAlias@8.c)
 *     _SHILTranslateGlobalEvent@12 @ 0x69CBFE8F (_SHILTranslateGlobalEvent@12.c)
 * Callees:
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

unsigned int __thiscall SHLogILFromFSIL(char *this, int a2)
{
  void *v2; // eax
  unsigned int v4[2]; // [esp+0h] [ebp-8h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]

  v2 = (void *)SHILAliasTranslate(a2, 31, v4);
  if ( (int)v2 < 0 && v2 != (void *)-2147467259 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v2,
      v4[0],
      (const char *)v4[1],
      savedregs);
  return v4[0];
}
