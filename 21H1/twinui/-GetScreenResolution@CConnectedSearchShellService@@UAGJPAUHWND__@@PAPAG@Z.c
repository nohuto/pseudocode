/*
 * XREFs of ?GetScreenResolution@CConnectedSearchShellService@@UAGJPAUHWND__@@PAPAG@Z @ 0x101F8750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CConnectedSearchShellService::GetScreenResolution(
        CConnectedSearchShellService *this,
        HWND a2,
        unsigned __int16 **a3)
{
  int v3; // eax
  int v4; // edi
  int v5; // esi
  unsigned __int16 *v6; // eax
  unsigned __int16 *v8; // [esp+10h] [ebp-24h] BYREF
  int v9; // [esp+14h] [ebp-20h]
  int v10; // [esp+18h] [ebp-1Ch]
  int v11; // [esp+1Ch] [ebp-18h] BYREF
  int v12; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-10h]
  int v14; // [esp+28h] [ebp-Ch]
  int SystemMetrics; // [esp+2Ch] [ebp-8h]

  *a3 = 0;
  v12 = 0;
  v13 = 0;
  SystemMetrics = GetSystemMetrics(1);
  v3 = GetSystemMetrics(0);
  v14 = v3;
  if ( !a2 )
    goto LABEL_7;
  v4 = *((_DWORD *)this + 75);
  if ( !v4 )
    goto LABEL_7;
  v11 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  v5 = (*(int (__thiscall **)(_DWORD, int, HWND, GUID *, GUID *, int *))(*(_DWORD *)v4 + 44))(
         *(_DWORD *)(*(_DWORD *)v4 + 44),
         v4,
         a2,
         &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v11);
  if ( v5 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 36))(*(_DWORD *)(*(_DWORD *)v11 + 36), v11, &v12);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  if ( v5 >= 0 )
  {
    v3 = v14;
LABEL_7:
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (int)&v8,
           (int)L"%d,%d",
           SystemMetrics - v13,
           v3 - v12);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v8 = 0;
      v10 = 0;
      v9 = 0;
      *a3 = v6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  }
  return v5;
}
