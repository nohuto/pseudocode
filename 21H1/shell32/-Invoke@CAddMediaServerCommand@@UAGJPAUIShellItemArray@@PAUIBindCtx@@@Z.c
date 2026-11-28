/*
 * XREFs of ?Invoke@CAddMediaServerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CAddMediaServerCommand::Invoke(
        CAddMediaServerCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v3; // edi
  LPVOID ppv; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  ppv = 0;
  v6 = 0;
  v3 = CoCreateInstance(
         &_GUID_7775dec3_6a3e_4c57_bac2_4f1774e54b1b,
         0,
         1u,
         &_GUID_e2b71183_b72f_496a_8f5a_f1ac0d331471,
         &ppv);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, int, wchar_t **, _DWORD, _DWORD))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           0,
           0,
           1,
           &off_69827168,
           0,
           0);
  v6 = 1;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v3;
}
