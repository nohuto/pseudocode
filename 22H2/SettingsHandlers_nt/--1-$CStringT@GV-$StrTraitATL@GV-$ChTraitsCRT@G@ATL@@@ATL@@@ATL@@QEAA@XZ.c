/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1801D5070
 * Callers:
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x18023FED1 (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$3 @ 0x18023FF07 (_SetInboxATAutoStart_--_1_--dtor$3.c)
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x18023FF19 (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0 @ 0x18023FF3D (_GetInboxATAutoStartAtLogonDesktop_--_1_--dtor$0.c)
 *     _ATL::CAtlList_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______ATL::CElementTraits_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_________::AddTail_::_1_::dtor$0 @ 0x18023FF61 (_ATL--CAtlList_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_uns.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x18023FF77 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _Accommodation::Open_::_1_::dtor$0 @ 0x18023FFBC (_Accommodation--Open_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$0 @ 0x180240004 (_Accommodation--Accommodation_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x180240016 (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x18024002C (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x180240042 (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x180240058 (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x18024006E (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x180240084 (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x18024009A (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x1802400B0 (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x180240125 (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$1 @ 0x180240137 (_StartList--LoadSettings_--_1_--dtor$1.c)
 *     _StartList::Start_::_1_::dtor$2 @ 0x180240149 (_StartList--Start_--_1_--dtor$2.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x18024015B (_StartList--Start_--_1_--dtor$4.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x1802401A3 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x1802401B5 (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::LoadSettings_::_1_::dtor$6 @ 0x1802401D9 (_StartList--LoadSettings_--_1_--dtor$6.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x1802401EB (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$4 @ 0x180240269 (_StartList--SaveSessionKey_--_1_--dtor$4.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x18024029C (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$1 @ 0x1802402AE (_StartList--HandleFirstTime_--_1_--dtor$1.c)
 *     _ATL::operator___::_1_::dtor$1 @ 0x18024031A (_ATL--operator___--_1_--dtor$1.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x18024032C (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_18024032C.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x180240350 (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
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
