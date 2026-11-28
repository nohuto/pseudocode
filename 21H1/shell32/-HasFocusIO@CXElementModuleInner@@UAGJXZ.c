/*
 * XREFs of ?HasFocusIO@CXElementModuleInner@@UAGJXZ @ 0x69BF1CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CXElementModuleInner::HasFocusIO(CXElementModuleInner *this)
{
  int v1; // edi
  _DWORD **v2; // ecx
  void *v4; // [esp+4h] [ebp-8h] BYREF

  v1 = 1;
  v2 = (_DWORD **)*((_DWORD *)this + 2);
  if ( v2
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v2)(
         **v2,
         v2,
         &_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
         &v4) >= 0 )
  {
    v1 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v1;
}
