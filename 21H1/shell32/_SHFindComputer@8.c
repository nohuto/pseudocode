/*
 * XREFs of _SHFindComputer@8 @ 0x69A669E0
 * Callers:
 *     _SHFindFiles@8 @ 0x69A66A80 (_SHFindFiles@8.c)
 *     _SHLaunchSearch@12 @ 0x69A67150 (_SHLaunchSearch@12.c)
 *     ?DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E510 (-DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall SHFindComputer(int a1, int a2)
{
  HRESULT v2; // edi
  unsigned int v4[9]; // [esp+8h] [ebp-2Ch] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-8h] BYREF

  v2 = CoCreateInstance(
         &_GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13,
         0,
         1u,
         &_GUID_000214e4_0000_0000_c000_000000000046,
         &ppv);
  if ( v2 >= 0 )
  {
    v4[0] = 36;
    memset(&v4[1], 0, 0x20u);
    v4[6] = 1;
    v4[4] = (unsigned int)"{996E1EB1-B524-11d1-9120-00A0C98BA67D}";
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           v4);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2 >= 0;
}
