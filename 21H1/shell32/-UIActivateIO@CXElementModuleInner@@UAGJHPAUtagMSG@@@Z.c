/*
 * XREFs of ?UIActivateIO@CXElementModuleInner@@UAGJHPAUtagMSG@@@Z @ 0x69BF2550
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CXElementModuleInner::UIActivateIO(CXElementModuleInner *this, unsigned int a2, struct tagMSG *a3)
{
  _DWORD **v3; // ecx
  int v4; // edi
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v3 = (_DWORD **)*((_DWORD *)this + 2);
  v4 = 0;
  if ( v3
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
         **v3,
         v3,
         &_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
         &v6) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct tagMSG *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
