/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAUHSTRING__@@PAUIContactActionControlItem@2345@@Z @ 0x103FE890
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SGJPAUIContactActionControlItem@2345@PA_K@Z @ 0x103FE436 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SGJPAU.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        void *ecx0,
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING a3,
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a4)
{
  HKEY *v4; // ebx
  LSTATUS KeyW; // eax
  int v6; // ecx
  int HashOfControlItem; // esi
  bool v8; // sf
  int (__thiscall *v9)(_DWORD, _DWORD, _DWORD, _DWORD, char *, BYTE *); // ecx
  HKEY v10; // eax
  int (__thiscall *v11)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  const WCHAR *StringRawBuffer; // eax
  LSTATUS v13; // eax
  bool v14; // sf
  BYTE *v15; // eax
  const unsigned __int16 *v17; // [esp+0h] [ebp-50h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-4Ch]
  char v19; // [esp+17h] [ebp-39h] BYREF
  BYTE v20[8]; // [esp+18h] [ebp-38h] BYREF
  BYTE Data[4]; // [esp+20h] [ebp-30h] BYREF
  int v22; // [esp+24h] [ebp-2Ch]
  WCHAR SubKey[18]; // [esp+28h] [ebp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ActionsFramework_Contacts_MRU_Update_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  v4 = (HKEY *)((char *)this + 20);
  if ( *((_DWORD *)this + 5) )
  {
    v11 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 6) + 32);
    HashOfControlItem = v11(v11, *((_DWORD *)this + 6), *((_DWORD *)this + 8), *((_DWORD *)this + 9));
LABEL_15:
    if ( HashOfControlItem >= 0 )
    {
      HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                            (int *)a4,
                            Data);
      if ( HashOfControlItem >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a3, 0);
        v13 = RegSetValueExW(*v4, StringRawBuffer, 0, 0xBu, Data, 8u);
        HashOfControlItem = v13;
        v14 = v13 < 0;
        if ( v13 > 0 )
        {
          HashOfControlItem = (unsigned __int16)v13 | 0x80070000;
          v14 = 1;
        }
        if ( !v14 )
        {
          v15 = (BYTE *)WindowsGetStringRawBuffer(a3, 0);
          HashOfControlItem = SHRegSetString(0, *v4, (const WCHAR *)&stru_10098628, v15, v17, v18);
        }
      }
    }
    goto LABEL_21;
  }
  v19 = 0;
  *(_DWORD *)Data = 0;
  v22 = 0;
  KeyW = RegCreateKeyW(*((HKEY *)this + 4), (LPCWSTR)this + 20, (PHKEY)this + 5);
  HashOfControlItem = KeyW;
  v8 = KeyW < 0;
  if ( KeyW > 0 )
  {
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
    v8 = 1;
  }
  if ( !v8 )
  {
    v9 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, char *, BYTE *))(**((_DWORD **)this + 6) + 28);
    HashOfControlItem = v9(v9, *((_DWORD *)this + 6), *((_DWORD *)this + 8), *((_DWORD *)this + 9), &v19, Data);
    if ( HashOfControlItem < 0 )
    {
      v10 = *v4;
      *v4 = 0;
      if ( v10 )
        RegCloseKey(v10);
      RegDeleteTreeW(*((HKEY *)this + 4), (LPCWSTR)this + 20);
      goto LABEL_21;
    }
    if ( v19 && StringCchPrintfW((unsigned __int16 *)SubKey, 0x11u, L"%016I64X", *(_DWORD *)Data, v22) >= 0 )
      RegDeleteTreeW(*((HKEY *)this + 4), SubKey);
    goto LABEL_15;
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ActionsFramework_Contacts_MRU_Update_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  return HashOfControlItem;
}
