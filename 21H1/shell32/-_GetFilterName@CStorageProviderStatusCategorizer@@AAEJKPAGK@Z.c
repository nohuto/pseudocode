/*
 * XREFs of ?_GetFilterName@CStorageProviderStatusCategorizer@@AAEJKPAGK@Z @ 0x69A84706
 * Callers:
 *     ?OnGetFilterCondition@CStorageProviderStatusCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82B40 (-OnGetFilterCondition@CStorageProviderStatusCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall CStorageProviderStatusCategorizer::_GetFilterName(
        CStorageProviderStatusCategorizer *this,
        LONG a2,
        unsigned __int16 *pwszText,
        unsigned int a4)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  PROPVARIANT propvar; // [esp+8h] [ebp-1Ch] BYREF

  propvar.vt = 19;
  propvar.lVal = a2;
  v4 = (void *)PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x400u);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
    v4,
    v7,
    v8,
    *(int *)&propvar.vt);
  return v5;
}
