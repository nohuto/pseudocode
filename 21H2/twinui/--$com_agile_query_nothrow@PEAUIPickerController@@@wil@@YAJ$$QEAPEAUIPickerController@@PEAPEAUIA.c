/*
 * XREFs of ??$com_agile_query_nothrow@PEAUIPickerController@@@wil@@YAJ$$QEAPEAUIPickerController@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x1803409C8
 * Callers:
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180340EF0 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::com_agile_query_nothrow<IPickerController *>(IUnknown **a1, IAgileReference **a2)
{
  HRESULT AgileReference; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, *a1, a2);
  v3 = AgileReference;
  if ( AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x691,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      (const char *)(unsigned int)AgileReference);
  return v3;
}
