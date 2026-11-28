/*
 * XREFs of ??1PenSignalSourceAdapter@@UAE@XZ @ 0x10354FAE
 * Callers:
 *     ??_GPenSignalSourceAdapter@@UAEPAXI@Z @ 0x10355040 (--_GPenSignalSourceAdapter@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall PenSignalSourceAdapter::~PenSignalSourceAdapter(PenSignalSourceAdapter *this)
{
  int *v2; // ebx
  int v3; // ecx

  v2 = (int *)((char *)this + 12);
  *(_DWORD *)this = &PenSignalSourceAdapter::`vftable';
  v3 = *((_DWORD *)this + 3);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v3 + 40))(
      *(_DWORD *)(*(_DWORD *)v3 + 40),
      v3,
      *((_DWORD *)this + 6),
      *((_DWORD *)this + 7));
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)*v2 + 48))(
      *(_DWORD *)(*(_DWORD *)*v2 + 48),
      *v2,
      *((_DWORD *)this + 8),
      *((_DWORD *)this + 9));
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
  *((_DWORD *)this + 2) = -1073741823;
}
