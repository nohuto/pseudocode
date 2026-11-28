/*
 * XREFs of ?OnNavigateAway@CXElementModuleInner@@UAGJXZ @ 0x69BF2160
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CXElementModuleInner::OnNavigateAway(CXElementModuleInner *this)
{
  _DWORD **v1; // ecx
  void *v3; // [esp+4h] [ebp-8h] BYREF

  v1 = (_DWORD **)*((_DWORD *)this + 5);
  if ( v1
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v1)(
         **v1,
         v1,
         &_GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
         &v3) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 20))(*(_DWORD *)(*(_DWORD *)v3 + 20), v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  DirectUI::Element::DestroyAll((CXElementModuleInner *)((char *)this - 144), 0);
  return 0;
}
