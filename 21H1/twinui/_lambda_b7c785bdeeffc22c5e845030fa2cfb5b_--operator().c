/*
 * XREFs of _lambda_b7c785bdeeffc22c5e845030fa2cfb5b_::operator() @ 0x1031789B
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7c785bdeeffc22c5e845030fa2cfb5b___::Run @ 0x10319080 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b7c785bdeeffc22c5e845030fa2cfb5b___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_7807b2ba2dfc811682c966e756d5bc4f_::operator() @ 0x1031785C (_lambda_7807b2ba2dfc811682c966e756d5bc4f_--operator().c)
 */

int __thiscall lambda_b7c785bdeeffc22c5e845030fa2cfb5b_::operator()(int this)
{
  void *v2; // esi
  void *v4[4]; // [esp+10h] [ebp-10h] BYREF

  v2 = 0;
  v4[0] = 0;
  v4[3] = 0;
  if ( *(_DWORD *)(this + 16) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v4);
    if ( CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface::CMarshalStream **)(this + 16),
           &_GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
           v4,
           0) < 0 )
      goto LABEL_5;
    v2 = v4[0];
  }
  lambda_7807b2ba2dfc811682c966e756d5bc4f_::operator()((CMarshaledInterface::CMarshalStream **)this, (int)v2);
LABEL_5:
  if ( *(_DWORD *)(this + 20) )
    SetEvent(*(HANDLE *)(this + 20));
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v4);
}
