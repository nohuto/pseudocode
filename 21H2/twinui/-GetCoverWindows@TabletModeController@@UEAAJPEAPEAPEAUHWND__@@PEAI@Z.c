/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x1803D9330
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002E0EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088CE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::GetCoverWindows(RTL_SRWLOCK *this, HWND **a2, unsigned int *a3)
{
  RTL_SRWLOCK *v3; // rbx
  void *v7; // rcx
  unsigned __int64 Ptr; // r9
  int v9; // ebx
  HWND *v10; // r8
  __int64 v11; // r10
  __int64 v12; // r9
  HWND v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp+8h] BYREF

  v3 = this + 14;
  *a2 = 0LL;
  *a3 = 0;
  AcquireSRWLockShared(this + 14);
  Ptr = (unsigned __int64)this[69].Ptr;
  v16 = v3;
  *a2 = 0LL;
  if ( !is_mul_ok(Ptr, 8uLL) )
  {
    v9 = -2147024362;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F6,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_10;
  }
  v9 = CTCoAllocPolicy::Alloc(v7, 1, 8 * Ptr, (void **)a2);
  if ( v9 < 0 )
    goto LABEL_4;
  v10 = (HWND *)this[68].Ptr;
  v11 = 0LL;
  v12 = (__int64)this[69].Ptr & 0x1FFFFFFFFFFFFFFFLL;
  if ( v10 > &v10[(__int64)this[69].Ptr] )
    v12 = 0LL;
  if ( v12 )
  {
    do
    {
      v13 = *v10;
      ++v11;
      ++v10;
      (*a2)[(*a3)++] = v13;
    }
    while ( v11 != v12 );
  }
  v9 = 0;
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
  return (unsigned int)v9;
}
