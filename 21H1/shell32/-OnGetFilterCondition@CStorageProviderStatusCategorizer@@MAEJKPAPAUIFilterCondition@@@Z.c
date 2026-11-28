/*
 * XREFs of ?OnGetFilterCondition@CStorageProviderStatusCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@0PAPAUIFilterCondition@@@Z @ 0x69A80BA6 (-CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVA.c)
 *     ?_GetFilterName@CStorageProviderStatusCategorizer@@AAEJKPAGK@Z @ 0x69A84706 (-_GetFilterName@CStorageProviderStatusCategorizer@@AAEJKPAGK@Z.c)
 */

void *__thiscall CStorageProviderStatusCategorizer::OnGetFilterCondition(
        CStorageProviderStatusCategorizer *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  enum tagCONDITION_OPERATION v3; // ecx
  void *FilterName; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-828h]
  struct IFilterCondition **v7; // [esp+4h] [ebp-824h]
  int v8; // [esp+8h] [ebp-820h]
  CStorageProviderStatusCategorizer *StackCookie; // [esp+Ch] [ebp-81Ch]
  struct _tagpropertykey StackCookie_4[103]; // [esp+10h] [ebp-818h] BYREF

  *(_DWORD *)&a3->vt = 0;
  StackCookie = this;
  FilterName = (void *)CStorageProviderStatusCategorizer::_GetFilterName(
                         this,
                         a2,
                         (unsigned __int16 *)&StackCookie_4[0].pid,
                         (unsigned int)this);
  if ( (int)FilterName >= 0 )
  {
    *(_DWORD *)&StackCookie_4[0].fmtid.Data2 = 0;
    *(_DWORD *)StackCookie_4[0].fmtid.Data4 = 0;
    *(_DWORD *)&StackCookie_4[0].fmtid.Data4[4] = 0;
    StackCookie_4[0].fmtid.Data1 = 21;
    FilterName = (void *)CreateFilterConditionValueEx(
                           (const OLECHAR *)&StackCookie_4[0].pid,
                           (const unsigned __int16 *)StackCookie + 6,
                           (const unsigned __int16 *)1,
                           StackCookie_4,
                           v3,
                           a3,
                           v6,
                           v7);
    if ( (int)FilterName >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
    FilterName,
    (unsigned int)v6,
    (const char *)v7,
    v8);
  return FilterName;
}
