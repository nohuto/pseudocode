/*
 * XREFs of ?_IsPendingOrCurrentLocation@CPickerController@@AAE_NPAUIShellItem@@@Z @ 0x10327E77
 * Callers:
 *     ?ShouldBlockEnumeration@CPickerController@@UAGJPAH@Z @ 0x10326030 (-ShouldBlockEnumeration@CPickerController@@UAGJPAH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall CPickerController::_IsPendingOrCurrentLocation(CPickerController *this, struct IShellItem *a2)
{
  int v2; // edx
  bool result; // al
  int v4; // eax
  int v5; // ecx
  _BYTE v6[4]; // [esp+4h] [ebp-4h] BYREF

  v2 = *((_DWORD *)this + 60);
  result = 0;
  if ( v2 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, struct IShellItem *, IMAGE_DOS_HEADER *, _BYTE *))(*(_DWORD *)v2 + 28))(
           *(_DWORD *)(*(_DWORD *)v2 + 28),
           v2,
           a2,
           &_ImageBase,
           v6);
  }
  else
  {
    v5 = *((_DWORD *)this + 49);
    if ( !v5 )
      return result;
    v4 = (*(int (__thiscall **)(_DWORD, int, struct IShellItem *, IMAGE_DOS_HEADER *, _BYTE *))(*(_DWORD *)v5 + 28))(
           *(_DWORD *)(*(_DWORD *)v5 + 28),
           v5,
           a2,
           &_ImageBase,
           v6);
  }
  return v4 == 0;
}
