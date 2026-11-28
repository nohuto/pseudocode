/*
 * XREFs of ??$com_agile_query_nothrow@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x18014E0F4
 * Callers:
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::operator() @ 0x18014F4EC (_lambda_99576cb762be0b07b7f8daf2f385d329_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::com_agile_query_nothrow<Microsoft::WRL::ComPtr<IInspectable> &>(
        IUnknown **a1,
        IAgileReference **a2)
{
  HRESULT AgileReference; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, *a1, a2);
  v3 = AgileReference;
  if ( AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x691,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      (const char *)(unsigned int)AgileReference);
  return v3;
}
