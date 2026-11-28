/*
 * XREFs of ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x1800C2F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

std::_Node_if *__fastcall std::_Node_if::`vector deleting destructor'(std::_Node_if *this, char a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbp
  void (__fastcall ***v8)(_QWORD, __int64); // rcx
  _QWORD *v9; // rax

  v2 = *((_QWORD *)this + 5);
  *(_QWORD *)this = &std::_Node_if::`vftable';
  while ( v2 )
  {
    v5 = (_QWORD *)(v2 + 40);
    v6 = v2;
    v2 = *(_QWORD *)(v2 + 40);
    *v5 = 0LL;
    v7 = *((_QWORD *)this + 4);
    while ( v6 != v7 && v6 )
    {
      v8 = (void (__fastcall ***)(_QWORD, __int64))v6;
      v9 = (_QWORD *)(v6 + 16);
      v6 = *(_QWORD *)(v6 + 16);
      *v9 = 0LL;
      (**v8)(v8, 1LL);
    }
  }
  *(_QWORD *)this = &std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
