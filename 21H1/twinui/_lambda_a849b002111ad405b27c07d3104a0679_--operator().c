/*
 * XREFs of _lambda_a849b002111ad405b27c07d3104a0679_::operator() @ 0x102E0529
 * Callers:
 *     wil::ResultFromException__lambda_a849b002111ad405b27c07d3104a0679___ @ 0x102DA7AC (wil--ResultFromException__lambda_a849b002111ad405b27c07d3104a0679___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXI@Z @ 0x102F748D (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 */

void __thiscall lambda_a849b002111ad405b27c07d3104a0679_::operator()(int *this)
{
  RTL_SRWLOCK *v2; // esi
  int v3; // edi
  int *v4; // ecx
  int *v5; // ecx
  int v6; // [esp+14h] [ebp-10h]

  v2 = (RTL_SRWLOCK *)(*this + 272);
  AcquireSRWLockExclusive(v2);
  v3 = *this + 304;
  v6 = *(_DWORD *)(*this + 140) + 1;
  v4 = *(int **)(*this + 308);
  if ( v4 == *(int **)(*this + 312) )
  {
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reserve(*(_DWORD *)(*this + 308));
    v4 = *(int **)(v3 + 4);
  }
  *v4 = v6;
  v5 = v4 + 1;
  *v5 = this[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v5);
  *(_DWORD *)(v3 + 4) += 8;
  *(_DWORD *)(*this + 140) = v6;
  *(_DWORD *)this[2] = *(_DWORD *)(*this + 140);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
