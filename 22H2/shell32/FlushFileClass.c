/*
 * XREFs of FlushFileClass @ 0x1800B02B8
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800951D8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     InvalidateFileClassAndHandler @ 0x1800B00A0 (InvalidateFileClassAndHandler.c)
 * Callees:
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800B0304 (-FlushFileClassExclusive@@YAX_N@Z.c)
 */

void __fastcall FlushFileClass(__int64 a1)
{
  RTL_SRWLOCK *v1; // rax
  bool v2; // cl
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rax

  v1 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1);
  AcquireSRWLockExclusive(v1);
  FlushFileClassExclusive(v2);
  v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v3);
  ReleaseSRWLockExclusive(v4);
}
