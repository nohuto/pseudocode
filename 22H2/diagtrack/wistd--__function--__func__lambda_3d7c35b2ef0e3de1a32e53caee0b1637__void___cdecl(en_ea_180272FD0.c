/*
 * XREFs of wistd::__function::__func__lambda_3d7c35b2ef0e3de1a32e53caee0b1637__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180272FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180273770 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_3d7c35b2ef0e3de1a32e53caee0b1637__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v2 = (_QWORD *)(a1 + 16);
  v3 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v5[0] = v2;
  v5[1] = v3;
  return Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(v1, v5);
}
