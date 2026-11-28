/*
 * XREFs of ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z @ 0x103FE73C
 * Callers:
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QAPAUHSTRING__@@@Z @ 0x10218550 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUHKEY__@@@Z @ 0x103FEABD (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUH.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(
        HKEY *this,
        HSTRING a2)
{
  HKEY *v3; // edi
  int v4; // ecx
  signed int v5; // esi
  const WCHAR *StringRawBuffer; // eax
  LSTATUS v7; // eax
  PCWSTR v8; // eax
  HKEY v9; // edi
  const WCHAR *v10; // esi
  LSTATUS KeyW; // eax
  _BYTE v13[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ActionsFramework_Contacts_MRU_Initialize_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v3 = this + 4;
  v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
         (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)this,
         this + 4);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0);
    v7 = RegOpenKeyExW(*v3, StringRawBuffer, 0, 0xF003Fu, this + 5);
    v5 = v7;
    if ( v7 > 0 )
      v5 = (unsigned __int16)v7 | 0x80070000;
    if ( v5 == -2147024894 )
    {
      v8 = WindowsGetStringRawBuffer(a2, 0);
      v9 = *v3;
      v10 = v8;
      RegDeleteTreeW(v9, 0);
      KeyW = RegCreateKeyW(v9, v10, this + 5);
      v5 = KeyW;
      if ( KeyW > 0 )
        v5 = (unsigned __int16)KeyW | 0x80070000;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ActionsFramework_Contacts_MRU_Initialize_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return v5;
}
