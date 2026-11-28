/*
 * XREFs of ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012A678
 * Callers:
 *     ??$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA?AV?$unique_ptr@VRegistryBasedIdListAliasTranslator@@U?$default_delete@VRegistryBasedIdListAliasTranslator@@@wistd@@@wistd@@XZ @ 0x18012A028 (--$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA-AV-$unique_ptr@VRegistr.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180096B68 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    2298LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    0LL,
    0LL,
    retaddr);
}
