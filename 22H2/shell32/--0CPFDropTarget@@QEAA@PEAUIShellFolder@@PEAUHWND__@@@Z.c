/*
 * XREFs of ??0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z @ 0x180314F40
 * Callers:
 *     CPFDropTarget_CreateInstance @ 0x180318250 (CPFDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CPFDropTarget *__fastcall CPFDropTarget::CPFDropTarget(CPFDropTarget *this, struct IShellFolder *a2, HWND a3)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CPFDropTarget::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = a3;
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return this;
}
