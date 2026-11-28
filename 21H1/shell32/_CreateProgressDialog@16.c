/*
 * XREFs of _CreateProgressDialog@16 @ 0x69CA4B43
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QAEJXZ @ 0x69CA70E7 (-RunTask@CManageLibraryTaskBase@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall CreateProgressDialog(UINT uID, UINT a2, int a3, int a4)
{
  HRESULT v6; // edi
  LPVOID ppv; // [esp+10h] [ebp-418h] BYREF
  WCHAR v9[260]; // [esp+14h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+21Ch] [ebp-20Ch] BYREF

  ppv = 0;
  v6 = CoCreateInstance(&CLSID_ProgressDialog, 0, 1u, &_GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4, &ppv);
  if ( v6 >= 0 )
  {
    if ( !LoadStringW(g_hinst, uID, Buffer, 260) )
    {
LABEL_3:
      v6 = -2147467259;
LABEL_10:
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return v6;
    }
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           Buffer);
    if ( v6 < 0 )
      goto LABEL_10;
    if ( a2 != 4096 )
    {
      if ( !LoadStringW(g_hinst, a2, v9, 260) )
        goto LABEL_3;
      v6 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, WCHAR *, int, _DWORD))(*(_DWORD *)ppv + 40))(
             *(_DWORD *)(*(_DWORD *)ppv + 40),
             ppv,
             0,
             v9,
             1,
             0);
    }
    if ( v6 >= 0 )
      v6 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,
             a4);
    goto LABEL_10;
  }
  return v6;
}
