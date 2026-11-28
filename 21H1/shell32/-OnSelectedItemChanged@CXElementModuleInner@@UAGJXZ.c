/*
 * XREFs of ?OnSelectedItemChanged@CXElementModuleInner@@UAGJXZ @ 0x69BF21E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CXElementModuleInner::OnSelectedItemChanged(CXElementModuleInner *this)
{
  _DWORD **v1; // ecx
  void *v3; // [esp+0h] [ebp-8h] BYREF

  v1 = (_DWORD **)*((_DWORD *)this + 4);
  if ( v1
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v1)(
         **v1,
         v1,
         &_GUID_6b353825_c58b_4f03_aec4_8de179122661,
         &v3) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return 0;
}
