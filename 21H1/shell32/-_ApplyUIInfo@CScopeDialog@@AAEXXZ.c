/*
 * XREFs of ?_ApplyUIInfo@CScopeDialog@@AAEXXZ @ 0x69A568DE
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CScopeDialog::_ApplyUIInfo(CScopeDialog *this)
{
  int (__thiscall *v2)(_DWORD, _DWORD, LPCWSTR *); // ecx
  int (__thiscall *v3)(_DWORD, _DWORD, LPCWSTR *); // ecx
  int v4; // [esp-8h] [ebp-20h]
  LPCWSTR v5; // [esp+8h] [ebp-10h] BYREF
  LPCWSTR v6; // [esp+Ch] [ebp-Ch] BYREF
  LPCWSTR lpString; // [esp+10h] [ebp-8h] BYREF

  v4 = *((_DWORD *)this + 28);
  if ( (*(int (__thiscall **)(_DWORD, int, LPCWSTR *))(*(_DWORD *)v4 + 12))(
         *(_DWORD *)(*(_DWORD *)v4 + 12),
         v4,
         &lpString) >= 0 )
  {
    SetDlgItemTextW(*((HWND *)this + 6), 263, lpString);
    CoTaskMemFree((LPVOID)lpString);
  }
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, LPCWSTR *))(**((_DWORD **)this + 28) + 16);
  if ( v2(v2, *((_DWORD *)this + 28), &v6) >= 0 )
  {
    SetDlgItemTextW(*((HWND *)this + 6), 262, v6);
    CoTaskMemFree((LPVOID)v6);
  }
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, LPCWSTR *))(**((_DWORD **)this + 28) + 20);
  if ( v3(v3, *((_DWORD *)this + 28), &v5) >= 0 )
  {
    SetDlgItemTextW(*((HWND *)this + 6), 1, v5);
    CoTaskMemFree((LPVOID)v5);
  }
}
