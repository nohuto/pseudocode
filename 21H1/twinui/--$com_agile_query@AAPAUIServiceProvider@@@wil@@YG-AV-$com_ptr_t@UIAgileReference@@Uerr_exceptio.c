/*
 * XREFs of ??$com_agile_query@AAPAUIServiceProvider@@@wil@@YG?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AAPAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x10100CA7
 * Callers:
 *     ?ProfferService@AgileProfferServiceImpl@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z @ 0x10100AB0 (-ProfferService@AgileProfferServiceImpl@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

IAgileReference **__fastcall wil::com_agile_query<IServiceProvider * &>(IAgileReference **a1, IUnknown **a2, int a3)
{
  void *AgileReference; // eax
  unsigned int v6; // [esp-10h] [ebp-34h]
  const char *v7; // [esp-Ch] [ebp-30h]
  IUnknown *v8; // [esp-8h] [ebp-2Ch]
  int v9; // [esp-8h] [ebp-2Ch]

  v8 = *a2;
  *a1 = 0;
  AgileReference = (void *)RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                             v8,
                             a1);
  if ( (int)AgileReference < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
      AgileReference,
      v6,
      v7,
      v9);
    __debugbreak();
  }
  return a1;
}
