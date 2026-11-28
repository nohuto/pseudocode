/*
 * XREFs of ??_E?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180043260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vector deleting destructor'(
        int *Block,
        char a2)
{
  *(_QWORD *)Block = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( Block[2] )
  {
    if ( Block[3] >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180353020 + 32LL))(qword_180353020);
    Block[2] = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
