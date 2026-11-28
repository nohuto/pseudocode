/*
 * XREFs of sub_18000F18C @ 0x18000F18C
 * Callers:
 *     sub_18002EF10 @ 0x18002EF10 (sub_18002EF10.c)
 *     sub_18002F0F4 @ 0x18002F0F4 (sub_18002F0F4.c)
 *     sub_180484440 @ 0x180484440 (sub_180484440.c)
 * Callees:
 *     sub_18000F238 @ 0x18000F238 (sub_18000F238.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18000F18C(void *Buf1, int a2, int a3)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rax
  __int64 v10; // rcx

  v4 = a2;
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(Buf1, &unk_18064BC10);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(Buf1);
  AcquireSRWLockExclusive(v6);
  v7 = sub_18000F238(Buf1);
  if ( v7 )
    *(_DWORD *)(v7 + 4 * v4) = a3;
  v9 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v8);
  ReleaseSRWLockExclusive(v9);
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(v10, &unk_180649E20);
}
