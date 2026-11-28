/*
 * XREFs of ?SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10228C6B
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIActivatedEventArgs@Activation@45@PAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PAUHWND__@@1@Z @ 0x10222927 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeContactActionActivationContext(
        _DWORD **a1,
        int a2)
{
  char v3; // bl
  int v4; // esi
  int v5; // esi
  const WCHAR *StringRawBuffer; // eax
  unsigned int v7; // edi
  const WCHAR *v9; // [esp+Ch] [ebp-14h]
  UINT32 length; // [esp+14h] [ebp-Ch] BYREF
  HSTRING string; // [esp+18h] [ebp-8h] BYREF
  int v13; // [esp+1Ch] [ebp-4h] BYREF

  v3 = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_d627a1c4_c025_4c41_9def_f1eafad075e7,
         &v13);
  if ( v4 >= 0 )
  {
    v5 = v13;
    WindowsDeleteString(0);
    string = 0;
    v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v5 + 24))(
           *(_DWORD *)(*(_DWORD *)v5 + 24),
           v5,
           &string);
    if ( v4 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
      v9 = StringRawBuffer;
      v7 = 0;
      while ( !v3 )
      {
        if ( CompareStringOrdinal(StringRawBuffer, length, (LPCWCH)(&off_10018DB8)[v7], -1, 1) == 2 )
        {
          v3 = 1;
          v4 = (*(int (__thiscall **)(_DWORD, int, int))((char *)&off_10018DBC + v7 * 4))(
                 *(int (**)(Windows::ApplicationModel::Contacts::Internal *__hidden, struct Windows::ApplicationModel::Activation::IContactActivatedEventArgs *, HSTRING *))((char *)&off_10018DBC + v7 * 4),
                 v13,
                 a2);
        }
        else
        {
          v3 = 0;
        }
        StringRawBuffer = v9;
        v7 += 2;
        if ( v7 >= 10 )
        {
          if ( !v3 )
            v4 = -2147024809;
          break;
        }
      }
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return v4;
}
