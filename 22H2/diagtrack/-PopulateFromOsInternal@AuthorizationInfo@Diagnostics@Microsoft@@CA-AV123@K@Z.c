/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800FDCD0
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800FDC34 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1800FEC70 (TelIsRestrictivePolicySet.c)
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180118BC4 (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016C0CC (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _lambda_374282e4e609988cc01cf9a40e38e5c1_::operator() @ 0x180198DCC (_lambda_374282e4e609988cc01cf9a40e38e5c1_--operator().c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180199130 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1801991BC (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
const struct Microsoft::Diagnostics::AuthorizationInfo *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1,
        char a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  bool IsProcessorMode; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v9[5]; // [rsp+28h] [rbp-38h] BYREF
  char v10; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  bool v12; // [rsp+90h] [rbp+30h] BYREF
  bool v13; // [rsp+A0h] [rbp+40h] BYREF
  bool IsProcessorSettingsRecieved; // [rsp+A8h] [rbp+48h] BYREF

  *(_DWORD *)a1 = 1;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D60, 0LL, 0LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x43,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      a4);
    JUMPOUT(0x1800FDF2CLL);
  }
  v12 = *((_BYTE *)xmmword_180392D60 + 856) != 0;
  v13 = *((_BYTE *)xmmword_180392D60 + 864) != 0;
  IsProcessorSettingsRecieved = Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(xmmword_180392D60);
  IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(xmmword_180392D60);
  v9[0] = &v12;
  v9[1] = &v13;
  v9[2] = &IsProcessorSettingsRecieved;
  v9[3] = &IsProcessorMode;
  v9[4] = a1;
  v10 = 1;
  if ( !v12 || !v13 )
  {
LABEL_6:
    *(_DWORD *)a1 |= 0x1000u;
    goto LABEL_7;
  }
  if ( Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(xmmword_180392D60) )
  {
    if ( Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(xmmword_180392D60) )
      goto LABEL_7;
    goto LABEL_6;
  }
  *(_DWORD *)a1 |= 0x2000u;
LABEL_7:
  if ( (a2 & 1) != 0 )
  {
    *(_DWORD *)a1 |= 0x206u;
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033267D);
  }
  if ( (a2 & 2) != 0 )
  {
    v6 = *(_DWORD *)a1 | 0x400;
    *(_DWORD *)a1 = v6;
    if ( (v6 & 0x1000) != 0 )
    {
      *(_DWORD *)a1 = v6 | 0x20;
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803326B6);
    }
    if ( !(unsigned int)TelIsRestrictivePolicySet(L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
      *(_DWORD *)a1 |= 8u;
    if ( Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
      *(_DWORD *)a1 |= 0x800u;
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180332617);
  }
  if ( (a2 & 4) != 0 )
  {
    *(_DWORD *)a1 |= 0x898u;
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033264A);
  }
  if ( (unsigned int)TelIsRestrictivePolicySet(L"DisableEnterpriseAuthProxy") )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803325E1);
  }
  else
  {
    *(_DWORD *)a1 |= 0x100u;
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(a1);
  v10 = 0;
  lambda_374282e4e609988cc01cf9a40e38e5c1_::operator()(v9);
  return a1;
}
