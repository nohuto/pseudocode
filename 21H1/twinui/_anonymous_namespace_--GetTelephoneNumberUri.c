/*
 * XREFs of _anonymous_namespace_::GetTelephoneNumberUri @ 0x101A621D
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x101A5E30 (_anonymous_namespace_--CastCallTelephone.c)
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x101A70C0 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall anonymous_namespace_::GetTelephoneNumberUri(_DWORD **a1, _DWORD *a2)
{
  int v4; // esi
  int v5; // esi
  int v6; // esi
  PCWSTR StringRawBuffer; // eax
  int v8; // eax
  int v10; // [esp+Ch] [ebp-18h] BYREF
  int v11; // [esp+10h] [ebp-14h]
  int v12; // [esp+14h] [ebp-10h]
  HSTRING v13; // [esp+18h] [ebp-Ch] BYREF
  HSTRING string; // [esp+1Ch] [ebp-8h] BYREF
  int v15; // [esp+20h] [ebp-4h] BYREF

  v15 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_c2df14c7_30eb_41c6_b3bc_5b1694f9dab3,
         &v15);
  if ( v4 >= 0 )
  {
    v5 = v15;
    WindowsDeleteString(0);
    v13 = 0;
    v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v5 + 24))(*(_DWORD *)(*(_DWORD *)v5 + 24), v5, &v13);
    if ( v4 >= 0 )
    {
      v6 = v15;
      WindowsDeleteString(0);
      string = 0;
      v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v6 + 28))(
             *(_DWORD *)(*(_DWORD *)v6 + 28),
             v6,
             &string);
      if ( v4 >= 0 )
      {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (int)&v10,
               (int)L"tel:%s",
               StringRawBuffer);
        if ( v4 >= 0 )
        {
          v8 = v10;
          v10 = 0;
          v12 = 0;
          v11 = 0;
          *a2 = v8;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v4;
}
