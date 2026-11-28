/*
 * XREFs of ?_GetDefaultExtension@CFilePickerController@@AAEJPAPAG@Z @ 0x10339FDE
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EAEJXZ @ 0x1033B280 (-v_InitializePicker@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CFilePickerController::_GetDefaultExtension(CFilePickerController *this, unsigned __int16 **a2)
{
  int v3; // edi
  int v4; // edi
  int v5; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned __int16 *v7; // eax
  unsigned __int16 *v9; // [esp+10h] [ebp-30h] BYREF
  int v10; // [esp+14h] [ebp-2Ch]
  int v11; // [esp+18h] [ebp-28h]
  int v12; // [esp+1Ch] [ebp-24h] BYREF
  int v13; // [esp+20h] [ebp-20h] BYREF
  int v14; // [esp+24h] [ebp-1Ch] BYREF
  HSTRING string; // [esp+28h] [ebp-18h] BYREF
  int v16; // [esp+2Ch] [ebp-14h] BYREF
  int v17[3]; // [esp+30h] [ebp-10h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  v16 = 0;
  *a2 = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v3 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))(*((_DWORD *)this + 38) + 36))(
         ***(_DWORD ***)(*((_DWORD *)this + 38) + 36),
         *(_DWORD *)(*((_DWORD *)this + 38) + 36),
         &_GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         &v16);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 28))(*(_DWORD *)(*(_DWORD *)v16 + 28), v16, &v12);
    if ( v3 >= 0 )
    {
      if ( v12 )
      {
        v14 = 0;
        LOBYTE(v18) = 1;
        v4 = v16;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
        v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v4 + 24))(
               *(_DWORD *)(*(_DWORD *)v4 + 24),
               v4,
               0,
               &v14);
        if ( v3 >= 0 )
        {
          v17[0] = 0;
          LOBYTE(v18) = 2;
          v5 = v14;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
          v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 32))(
                 *(_DWORD *)(*(_DWORD *)v5 + 32),
                 v5,
                 v17);
          if ( v3 >= 0 )
          {
            v13 = 0;
            if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v17[0] + 28))(
                   *(_DWORD *)(*(_DWORD *)v17[0] + 28),
                   v17[0],
                   &v13) >= 0 )
            {
              if ( v13 )
              {
                string = 0;
                LOBYTE(v18) = 3;
                if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING *))(*(_DWORD *)v17[0] + 24))(
                       *(_DWORD *)(*(_DWORD *)v17[0] + 24),
                       v17[0],
                       0,
                       &string) >= 0 )
                {
                  v9 = 0;
                  v10 = 0;
                  v11 = 0;
                  LOBYTE(v18) = 4;
                  StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
                  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &v9,
                         StringRawBuffer,
                         0xFFFFFFFF) >= 0 )
                  {
                    v7 = v9;
                    v9 = 0;
                    v11 = 0;
                    v10 = 0;
                    *a2 = v7;
                  }
                  LOBYTE(v18) = 3;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
                }
                LOBYTE(v18) = 2;
                if ( string )
                  WindowsDeleteString(string);
              }
            }
          }
          LOBYTE(v18) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
        }
        LOBYTE(v18) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      }
    }
  }
  v18 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v3;
}
