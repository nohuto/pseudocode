/*
 * XREFs of ?Initialize@CSyncSettingsProvider@@AAEJK@Z @ 0x1035BAA1
 * Callers:
 *     ?IsSupported@CSyncSettingsProvider@@UAGJKPBGPAH@Z @ 0x1035BD10 (-IsSupported@CSyncSettingsProvider@@UAGJKPBGPAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InitializeProcessInformation@CSyncSettingsProvider@@AAEJK@Z @ 0x1035BB50 (-InitializeProcessInformation@CSyncSettingsProvider@@AAEJK@Z.c)
 */

HRESULT __thiscall CSyncSettingsProvider::Initialize(CSyncSettingsProvider *this, unsigned int a2)
{
  HRESULT Instance; // edx
  int *v4; // esi
  int v5; // edi
  PCWSTR StringRawBuffer; // eax
  int v7; // eax
  int v8; // esi
  unsigned int v9; // eax
  _DWORD *v10; // ecx

  Instance = CSyncSettingsProvider::InitializeProcessInformation(this, a2);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
    Instance = CoCreateInstance(
                 &CLSID_DeviceAccessPolicyManager,
                 0,
                 1u,
                 &_GUID_02a175a2_f59b_4490_8008_da0592239633,
                 (LPVOID *)this + 7);
    if ( Instance >= 0 )
    {
      v4 = (int *)*((_DWORD *)this + 7);
      v5 = *v4;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 4), 0);
      v7 = (*(int (__thiscall **)(_DWORD, int *, PCWSTR, _DWORD, char *, char *))(v5 + 12))(
             *(_DWORD *)(v5 + 12),
             v4,
             StringRawBuffer,
             0,
             (char *)this + 32,
             (char *)this + 36);
      Instance = v7 != -2147024894 ? v7 : 0;
      if ( Instance >= 0 )
      {
        if ( *((_DWORD *)this + 9) )
        {
          v8 = *((_DWORD *)this + 8);
          v9 = 0;
          v10 = (_DWORD *)(v8 + 4);
          while ( *v10 != 3 )
          {
            ++v9;
            v10 += 5;
            if ( v9 >= *((_DWORD *)this + 9) )
              goto LABEL_10;
          }
          *((_BYTE *)this + 13) = 1;
          *((_DWORD *)this + 6) = *(_DWORD *)(20 * v9 + v8 + 12);
        }
LABEL_10:
        *((_BYTE *)this + 12) = 1;
      }
    }
  }
  return Instance;
}
