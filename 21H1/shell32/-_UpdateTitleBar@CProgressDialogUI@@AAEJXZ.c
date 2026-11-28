/*
 * XREFs of ?_UpdateTitleBar@CProgressDialogUI@@AAEJXZ @ 0x69BC4855
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 */

int __thiscall CProgressDialogUI::_UpdateTitleBar(CProgressDialogUI *this)
{
  int v2; // eax
  va_list v3; // edi
  int v4; // esi
  int v6; // [esp+Ch] [ebp-25Ch]
  unsigned __int64 v7; // [esp+10h] [ebp-258h] BYREF
  unsigned __int64 v8; // [esp+18h] [ebp-250h] BYREF
  WCHAR String[170]; // [esp+20h] [ebp-248h] BYREF
  WCHAR Buffer[120]; // [esp+174h] [ebp-F4h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int64 *, unsigned __int64 *))(**((_DWORD **)this + 80) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 80) + 16),
         *((_DWORD *)this + 80),
         &v7,
         &v8);
  v3 = (va_list)v7;
  v4 = 0;
  v6 = v2;
  if ( v7 <= v8 )
  {
    if ( v8 )
      v4 = 100 * v7 / v8;
  }
  else
  {
    v4 = 100;
  }
  LoadStringW(g_hinst, 0x80B0u, Buffer, 120);
  StringCchPrintfW(v3, String, 170, Buffer, v4);
  SetWindowTextW(*((HWND *)this + 44), String);
  return v6;
}
