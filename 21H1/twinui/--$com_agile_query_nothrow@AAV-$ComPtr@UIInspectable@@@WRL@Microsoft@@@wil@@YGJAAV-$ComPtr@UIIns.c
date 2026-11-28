/*
 * XREFs of ??$com_agile_query_nothrow@AAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@wil@@YGJAAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@PAPAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x101B705B
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall wil::com_agile_query_nothrow<Microsoft::WRL::ComPtr<IInspectable> &>(
        IUnknown **a1,
        IAgileReference **a2,
        int a3)
{
  void *AgileReference; // eax
  void *v4; // esi
  unsigned int v6; // [esp-10h] [ebp-14h]
  const char *v7; // [esp-Ch] [ebp-10h]
  int v8; // [esp-8h] [ebp-Ch]
  int retaddr; // [esp+8h] [ebp+4h]

  AgileReference = (void *)RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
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
