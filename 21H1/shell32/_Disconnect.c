/*
 * XREFs of _Disconnect @ 0x69A9289D
 * Callers:
 *     ?CloseWindowsDialog@@YGKPAUHWND__@@HK@Z @ 0x69A924C6 (-CloseWindowsDialog@@YGKPAUHWND__@@HK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT Disconnect()
{
  HRESULT result; // eax
  LPVOID ppv; // [esp+0h] [ebp-8h] BYREF

  result = CoCreateInstance(&CLSID_AuthUISessionControl, 0, 1u, &_GUID_3d941c1a_a204_4435_a8a1_d91ed05896a5, &ppv);
  if ( result >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, 0);
    return (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return result;
}
