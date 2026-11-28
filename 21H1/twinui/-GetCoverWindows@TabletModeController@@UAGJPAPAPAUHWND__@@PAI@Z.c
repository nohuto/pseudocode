/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UAGJPAPAPAUHWND__@@PAI@Z @ 0x103B4960
 * Callers:
 *     <none>
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall TabletModeController::GetCoverWindows(RTL_SRWLOCK *this, HWND **a2, unsigned int *a3)
{
  RTL_SRWLOCK *v3; // ebx
  void *v4; // edi
  unsigned __int64 v5; // rax
  void *v6; // esi
  HWND *Ptr; // esi
  HWND v8; // eax
  char *v9; // eax
  unsigned int *v11; // [esp+0h] [ebp-18h]
  unsigned int v12; // [esp+0h] [ebp-18h]
  char *v13; // [esp+4h] [ebp-14h]
  int v14; // [esp+8h] [ebp-10h]
  unsigned int v15; // [esp+10h] [ebp-8h]
  void *v16; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v3 = this + 17;
  v4 = 0;
  *a2 = 0;
  *a3 = 0;
  AcquireSRWLockShared(this + 17);
  v5 = 4LL * (unsigned int)this[85].Ptr;
  *a2 = 0;
  v6 = (void *)ULongLongToULong((int *)&v16, v5, v11);
  if ( (int)v6 < 0 || (v6 = (void *)CTCoAllocPolicy::Alloc(1, v16, (void **)a2, v12, (void **)v13), (int)v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      502,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v6,
      v12,
      v13,
      v14);
    v4 = v6;
  }
  else
  {
    v16 = 0;
    Ptr = (HWND *)this[84].Ptr;
    v15 = &Ptr[(int)this[85].Ptr] >= Ptr ? (unsigned int)(4 * (int)this[85].Ptr) >> 2 : 0;
    if ( v15 )
    {
      do
      {
        v8 = *Ptr++;
        (*a2)[*a3] = v8;
        v9 = (char *)v16;
        ++*a3;
        v16 = v9 + 1;
      }
      while ( v9 + 1 != (char *)v15 );
      v3 = this + 17;
      v4 = 0;
    }
  }
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v4;
}
