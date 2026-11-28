/*
 * XREFs of ??_E?$__func@V_lambda_915ae439743859b13a739c6f36d568a0_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180179B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_915ae439743859b13a739c6f36d568a0_,long (unsigned long)>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  __int64 v4; // rcx

  v4 = Block[1];
  if ( v4 )
  {
    Block[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *Block = &wistd::__function::__base<void (enum wil::RegistryChangeKind)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
