/*
 * XREFs of sub_180041A74 @ 0x180041A74
 * Callers:
 *     sub_180041900 @ 0x180041900 (sub_180041900.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 * Callees:
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 */

void __fastcall sub_180041A74(__int64 a1)
{
  RTL_SRWLOCK *v1; // rax
  __int64 v2; // rcx
  RTL_SRWLOCK *v3; // rax

  v1 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1);
  AcquireSRWLockExclusive(v1);
  sub_180041AC0();
  v3 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v2);
  ReleaseSRWLockExclusive(v3);
}
