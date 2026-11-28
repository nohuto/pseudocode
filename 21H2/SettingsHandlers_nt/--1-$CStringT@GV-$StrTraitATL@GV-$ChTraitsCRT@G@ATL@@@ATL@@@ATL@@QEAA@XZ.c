/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1801D5E50
 * Callers:
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x18024155B (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$3 @ 0x180241591 (_SetInboxATAutoStart_--_1_--dtor$3.c)
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x1802415A3 (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0 @ 0x1802415C7 (_GetInboxATAutoStartAtLogonDesktop_--_1_--dtor$0.c)
 *     _ATL::CAtlList_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______ATL::CElementTraits_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_________::AddTail_::_1_::dtor$0 @ 0x1802415EB (_ATL--CAtlList_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_uns.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x180241601 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _Accommodation::Open_::_1_::dtor$0 @ 0x180241646 (_Accommodation--Open_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$0 @ 0x18024168E (_Accommodation--Accommodation_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x1802416A0 (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x1802416B6 (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x1802416CC (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x1802416E2 (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x1802416F8 (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x18024170E (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x180241724 (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x18024173A (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x1802417AF (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$1 @ 0x1802417C1 (_StartList--LoadSettings_--_1_--dtor$1.c)
 *     _StartList::Start_::_1_::dtor$2 @ 0x1802417D3 (_StartList--Start_--_1_--dtor$2.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x1802417E5 (_StartList--Start_--_1_--dtor$4.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$0 @ 0x18024182D (_SettingsCopier--DeleteATSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x18024183F (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$2 @ 0x180241863 (_SettingsCopier--DeleteATSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x180241875 (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$4 @ 0x1802418F3 (_StartList--SaveSessionKey_--_1_--dtor$4.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x180241926 (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$1 @ 0x180241938 (_StartList--HandleFirstTime_--_1_--dtor$1.c)
 *     _ATL::operator___::_1_::dtor$1 @ 0x1802419A4 (_ATL--operator___--_1_--dtor$1.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x1802419B6 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_1802419B6.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x180241A10 (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  volatile signed __int32 *v1; // rdx
  signed __int32 v2; // eax
  bool v3; // cc
  __int64 result; // rax

  v1 = (volatile signed __int32 *)(*a1 - 24LL);
  v2 = _InterlockedExchangeAdd(v1 + 4, 0xFFFFFFFF);
  v3 = v2 <= 1;
  result = (unsigned int)(v2 - 1);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 8LL))(*(_QWORD *)v1);
  return result;
}
