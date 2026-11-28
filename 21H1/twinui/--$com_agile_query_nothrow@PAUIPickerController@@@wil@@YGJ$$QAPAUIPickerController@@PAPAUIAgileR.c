/*
 * XREFs of ??$com_agile_query_nothrow@PAUIPickerController@@@wil@@YGJ$$QAPAUIPickerController@@PAPAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x1033CB28
 * Callers:
 *     ?_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z @ 0x1033CCEE (-_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall wil::com_agile_query_nothrow<IPickerController *>(IUnknown **a1, IAgileReference **a2, int a3)
{
  void *AgileReference; // eax
  void *v4; // esi
  unsigned int v6; // [esp-10h] [ebp-14h]
  const char *v7; // [esp-Ch] [ebp-10h]
  int v8; // [esp-8h] [ebp-Ch]
  int retaddr; // [esp+8h] [ebp+4h]

  AgileReference = (void *)RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &_GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                             *a1,
                             a2);
  v4 = AgileReference;
  if ( (int)AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      1681,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      AgileReference,
      v6,
      v7,
      v8);
  return v4;
}
