/*
 * XREFs of ?IsLocationBlockedByPolicy@@YGHPBG@Z @ 0x69A9A9B9
 * Callers:
 *     ?CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97AD3 (-CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __usercall IsLocationBlockedByPolicy@<eax>(int a1@<ecx>, int a2@<esi>)
{
  BOOL v2; // edi
  LPVOID ppv; // [esp+8h] [ebp-18h] BYREF
  void *v6; // [esp+Ch] [ebp-14h] BYREF
  void *v7; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+14h] [ebp-Ch] BYREF
  int v9; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  if ( CoCreateInstance(&CLSID_CSearchManager, 0, 0x15u, &_GUID_ab310581_ac80_11d1_8df3_00c04fb6ef69, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, void **, int))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           L"SystemIndex",
           &v6,
           a2) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v6 + 112))(
             *(_DWORD *)(*(_DWORD *)v6 + 112),
             v6,
             &v7) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, int, int *, int *))(*(_DWORD *)v7 + 56))(
               *(_DWORD *)(*(_DWORD *)v7 + 56),
               v7,
               a1,
               &v9,
               &v8) >= 0
          && !v9 )
        {
          v2 = v8 == 3;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
