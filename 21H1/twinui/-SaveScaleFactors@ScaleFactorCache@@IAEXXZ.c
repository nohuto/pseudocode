/*
 * XREFs of ?SaveScaleFactors@ScaleFactorCache@@IAEXXZ @ 0x103EA99F
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IAEXXZ @ 0x103EABA3 (-UpdateScaleFactors@ScaleFactorCache@@IAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _CoCreateInstanceAsSystem@12 @ 0x10408598 (_CoCreateInstanceAsSystem@12.c)
 */

void __thiscall ScaleFactorCache::SaveScaleFactors(ScaleFactorCache *this)
{
  rsize_t v2; // [esp-Ch] [ebp-174h]
  rsize_t v3; // [esp+0h] [ebp-168h]
  int v4; // [esp+10h] [ebp-158h] BYREF
  _BYTE Destination[336]; // [esp+14h] [ebp-154h] BYREF
  int v6; // [esp+164h] [ebp-4h]

  if ( CoInitializeEx(0, 0) >= 0 )
  {
    v4 = 0;
    v6 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
    if ( (int)CoCreateInstanceAsSystem(&v4) >= 0 )
    {
      HIDWORD(v2) = (char *)this + 32;
      LODWORD(v2) = 320;
      _memcpy_s(Destination, v2, (const void *const)(32 * *(_DWORD *)this), v3);
      (*(void (__thiscall **)(_DWORD, int, const WCHAR *, const WCHAR *, _BYTE *, int, int))(*(_DWORD *)v4 + 28))(
        *(_DWORD *)(*(_DWORD *)v4 + 28),
        v4,
        L"ScaleFactors",
        L"ScaleFactors",
        Destination,
        32 * *(_DWORD *)this,
        1);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
    CoUninitialize();
  }
}
