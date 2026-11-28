/*
 * XREFs of _lambda_2736e253e9288a8a0d3557fa1186185f_::operator() @ 0x103A53E9
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2736e253e9288a8a0d3557fa1186185f___::Run @ 0x103A5870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2736e253e9288a8a0d3557fa1186185f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_2736e253e9288a8a0d3557fa1186185f_::operator()(CMarshaledInterface::CMarshalStream **this)
{
  void *v2; // ecx
  void *v4; // [esp+10h] [ebp-14h] BYREF
  void *v5; // [esp+14h] [ebp-10h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  v4 = 0;
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  if ( CMarshaledInterface::_Unmarshal(this, &_GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe, &v4, 0) >= 0 )
  {
    v5 = 0;
    LOBYTE(v6) = 1;
    if ( CMarshaledInterface::_Unmarshal(this + 1, &_GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, &v5, 0) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, void *, _DWORD))(*(_DWORD *)v4 + 12))(
        *(_DWORD *)(*(_DWORD *)v4 + 12),
        v4,
        v5,
        0);
    LOBYTE(v6) = 0;
    v2 = v5;
    if ( v5 )
    {
      v5 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    }
  }
  v6 = -1;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
}
