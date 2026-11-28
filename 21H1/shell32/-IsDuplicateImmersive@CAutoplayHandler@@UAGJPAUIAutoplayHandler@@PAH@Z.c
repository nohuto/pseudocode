/*
 * XREFs of ?IsDuplicateImmersive@CAutoplayHandler@@UAGJPAUIAutoplayHandler@@PAH@Z @ 0x69B50590
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CAutoplayHandler::IsDuplicateImmersive(CAutoplayHandler *this, struct IAutoplayHandler *a2, int *a3)
{
  int v3; // ebx
  WCHAR *v4; // eax
  WCHAR *v5; // eax
  PCWSTR psz2; // [esp+18h] [ebp-18h] BYREF
  PCWSTR v8[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v9; // [esp+2Ch] [ebp-4h]

  psz2 = 0;
  v9 = 1;
  v8[0] = 0;
  v3 = 1;
  if ( !*((_DWORD *)this + 32)
    || (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, PCWSTR *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         &psz2) < 0
    || (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, PCWSTR *))(*(_DWORD *)a2 + 104))(
         *(_DWORD *)(*(_DWORD *)a2 + 104),
         a2,
         v8) < 0
    || StrCmpIW(*((PCWSTR *)this + 3), psz2)
    || StrCmpIW(*((PCWSTR *)this + 16), v8[0]) )
  {
    v3 = 0;
  }
  *a3 = v3;
  LOBYTE(v9) = 2;
  v4 = (WCHAR *)v8[0];
  v8[0] = 0;
  CoTaskMemFree(v4);
  v9 = 3;
  v5 = (WCHAR *)psz2;
  psz2 = 0;
  CoTaskMemFree(v5);
  return 0;
}
