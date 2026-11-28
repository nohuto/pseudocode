/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x180439C80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180040028 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BC5EC (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1804395A8 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a3)
{
  HKEY *v6; // rsi
  HKEY v7; // rcx
  LSTATUS KeyW; // eax
  __int64 v9; // r8
  int HashOfControlItem; // ebx
  HKEY v11; // rcx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v13; // eax
  BYTE *v14; // rax
  _BYTE v16[8]; // [rsp+30h] [rbp-50h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-48h] BYREF
  WCHAR SubKey[20]; // [rsp+48h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Update_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Data);
  v6 = (HKEY *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7));
LABEL_15:
    if ( HashOfControlItem >= 0 )
    {
      HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                            a3,
                            (unsigned __int64 *)Data);
      if ( HashOfControlItem >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
        v13 = RegSetValueExW(*v6, StringRawBuffer, 0, 0xBu, Data, 8u);
        HashOfControlItem = v13;
        if ( v13 > 0 )
          HashOfControlItem = (unsigned __int16)v13 | 0x80070000;
        if ( HashOfControlItem >= 0 )
        {
          v14 = (BYTE *)WindowsGetStringRawBuffer(a2, 0LL);
          HashOfControlItem = SHRegSetString(*v6, 0LL, (const WCHAR *)L"LastAction", v14);
        }
      }
    }
    goto LABEL_21;
  }
  v7 = (HKEY)*((_QWORD *)this + 4);
  *(_QWORD *)Data = 0LL;
  v16[0] = 0;
  KeyW = RegCreateKeyW(v7, (LPCWSTR)this + 32, (PHKEY)this + 5);
  HashOfControlItem = KeyW;
  if ( KeyW > 0 )
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
  if ( HashOfControlItem >= 0 )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, BYTE *))(**((_QWORD **)this + 6) + 56LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7),
                          v16,
                          Data);
    if ( HashOfControlItem < 0 )
    {
      v11 = *v6;
      *v6 = 0LL;
      if ( v11 )
        RegCloseKey(v11);
      RegDeleteTreeW(*((HKEY *)this + 4), (LPCWSTR)this + 32);
      goto LABEL_21;
    }
    if ( v16[0]
      && (int)StringCchPrintfW((unsigned __int16 *)SubKey, 0x11uLL, (size_t *)L"%016I64X", *(_QWORD *)Data) >= 0 )
    {
      RegDeleteTreeW(*((HKEY *)this + 4), SubKey);
    }
    goto LABEL_15;
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Update_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Data);
  return (unsigned int)HashOfControlItem;
}
