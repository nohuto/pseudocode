/*
 * XREFs of ?get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x18013DA20
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18013BFB8 (-Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::get_IsEnabled(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        unsigned __int8 *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r9
  __int64 *v5; // rcx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t *v8; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 1;
  LODWORD(v7) = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0LL,
    &v8,
    (LPDWORD)&v7);
  if ( (_DWORD)v8 )
  {
    v3 = CorpDeviceManagementSettingsLogging::Provider();
    if ( *(_DWORD *)v3 <= 5u
      || (*((_QWORD *)v3 + 2) & 0x200000000000LL) == 0
      || (*((_QWORD *)v3 + 3) & 0x200000000000LL) != *((_QWORD *)v3 + 3) )
    {
      goto LABEL_14;
    }
    v7 = (__int64)L"Retail Demo Mode Is Active";
    v5 = &v7;
LABEL_13:
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v3,
      (unsigned __int8 *)dword_1802F98DA,
      0LL,
      v4,
      (const WCHAR **)v5);
LABEL_14:
    *a2 = 0;
    return 0LL;
  }
  if ( *a2 && (int)IsManagementRegistrationAllowed(&v7) >= 0 && !(_DWORD)v7 )
  {
    v3 = CorpDeviceManagementSettingsLogging::Provider();
    if ( *(_DWORD *)v3 <= 5u
      || (*((_QWORD *)v3 + 2) & 0x200000000000LL) == 0
      || (*((_QWORD *)v3 + 3) & 0x200000000000LL) != *((_QWORD *)v3 + 3) )
    {
      goto LABEL_14;
    }
    v8 = L"Blocked by Registration APIs";
    v5 = (__int64 *)&v8;
    goto LABEL_13;
  }
  return 0LL;
}
