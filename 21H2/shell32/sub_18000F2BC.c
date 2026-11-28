/*
 * XREFs of sub_18000F2BC @ 0x18000F2BC
 * Callers:
 *     sub_18002EF10 @ 0x18002EF10 (sub_18002EF10.c)
 *     sub_18002F0F4 @ 0x18002F0F4 (sub_18002F0F4.c)
 *     sub_180484440 @ 0x180484440 (sub_180484440.c)
 * Callees:
 *     sub_18000F388 @ 0x18000F388 (sub_18000F388.c)
 *     sub_18000F490 @ 0x18000F490 (sub_18000F490.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000F2BC(void *Buf1, int a2)
{
  __int64 v3; // rbx
  RTL_SRWLOCK *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  int v8; // eax
  _DWORD *v9; // rcx
  unsigned int v10; // ebx
  RTL_SRWLOCK *v11; // rax
  __int64 v12; // rcx
  int v14[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(Buf1, &unk_18064B430);
  v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(Buf1);
  AcquireSRWLockShared(v4);
  if ( !(unsigned __int8)sub_18000F490(v5)
    || (v7 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v6),
        v8 = sub_18000F388(*v7, Buf1, (int)v14),
        v9 = *(_DWORD **)v14,
        v8 < 0) )
  {
    v9 = &unk_18066CDB0;
  }
  v10 = v9[v3];
  v11 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v9);
  ReleaseSRWLockShared(v11);
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(v12, &unk_18064A580);
  return v10;
}
