/*
 * XREFs of ??1CSyncSettingsProvider@@UAE@XZ @ 0x1035B64E
 * Callers:
 *     ??_ECSyncSettingsProvider@@UAEPAXI@Z @ 0x1035B6A0 (--_ECSyncSettingsProvider@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CSyncSettingsProvider::~CSyncSettingsProvider(CSyncSettingsProvider *this)
{
  bool v2; // zf
  int v3; // [esp-10h] [ebp-18h]

  v2 = *((_DWORD *)this + 8) == 0;
  *(_DWORD *)this = &CSyncSettingsProvider::`vftable';
  if ( !v2 )
  {
    v3 = *((_DWORD *)this + 7);
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v3 + 48))(
      *(_DWORD *)(*(_DWORD *)v3 + 48),
      v3,
      *((_DWORD *)this + 8),
      *((_DWORD *)this + 9));
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
  if ( *((_DWORD *)this + 4) )
    WindowsDeleteString(*((HSTRING *)this + 4));
  *((_DWORD *)this + 2) = -1073741823;
}
