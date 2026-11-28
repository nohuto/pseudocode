/*
 * XREFs of _lambda_69362b12a29c383fd4d13f0e07558a9f_::operator() @ 0x102CB521
 * Callers:
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x100D7589 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV-$shared_ptr@UV.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

bool __thiscall lambda_69362b12a29c383fd4d13f0e07558a9f_::operator()(_DWORD *this, int a2)
{
  int v2; // edi
  bool v3; // bl
  int v6[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v6[0] = *(_DWORD *)(*(_DWORD *)(a2 + 8) + 4);
  v2 = v6[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v6);
  v3 = 0;
  v7 = 0;
  if ( v2 )
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)(a2 + 8) + 4) + 12))(
           *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(a2 + 8) + 4) + 12),
           *(_DWORD *)(*(_DWORD *)(a2 + 8) + 4),
           *this) != 0;
  v7 = -1;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return v3;
}
