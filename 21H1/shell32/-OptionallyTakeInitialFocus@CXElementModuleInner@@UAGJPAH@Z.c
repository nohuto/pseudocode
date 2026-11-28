/*
 * XREFs of ?OptionallyTakeInitialFocus@CXElementModuleInner@@UAGJPAH@Z @ 0x69BF22C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CXElementModuleInner::OptionallyTakeInitialFocus(CXElementModuleInner *this, int *a2)
{
  int v2; // edi
  _DWORD **v3; // ecx
  void *v5; // [esp+8h] [ebp-8h] BYREF

  v2 = -2147467259;
  *a2 = 0;
  v3 = (_DWORD **)*((_DWORD *)this + 3);
  if ( v3
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
         **v3,
         v3,
         &_GUID_e1f5ec9f_f933_492b_a242_c3cdac6ecfbd,
         &v5) >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v5 + 16))(*(_DWORD *)(*(_DWORD *)v5 + 16), v5, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v2;
}
