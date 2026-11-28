/*
 * XREFs of ?Release@CWindowPropStore@@UAGKXZ @ 0x698FC950
 * Callers:
 *     _SetWindowRelaunchProperties@24 @ 0x698FC5D0 (_SetWindowRelaunchProperties@24.c)
 *     ?Release@CWindowPropStore@@W3AGKXZ @ 0x699AC380 (-Release@CWindowPropStore@@W3AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

signed __int32 __stdcall CWindowPropStore::Release(CWindowPropStore *this)
{
  signed __int32 v1; // ebx
  int v2; // ecx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
    *((_DWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
    if ( *((_DWORD *)this + 6) )
    {
      DSA_Destroy(*((HDSA *)this + 6));
      *((_DWORD *)this + 6) = 0;
    }
    v2 = *((_DWORD *)this + 5);
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 8))(
        *(_DWORD *)(*(_DWORD *)v2 + 8),
        *((_DWORD *)this + 5));
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v1;
}
