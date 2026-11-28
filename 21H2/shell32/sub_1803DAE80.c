/*
 * XREFs of sub_1803DAE80 @ 0x1803DAE80
 * Callers:
 *     sub_1803DAF24 @ 0x1803DAF24 (sub_1803DAF24.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F8AE4 @ 0x1800F8AE4 (sub_1800F8AE4.c)
 */

__int64 __fastcall sub_1803DAE80(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rax

  v5 = -2147467259;
  AcquireSRWLockShared(&stru_180704F50);
  if ( qword_180704CC0 )
  {
    v9 = sub_1800F8AE4(v7, v6, v8, (unsigned int (__fastcall *)(_QWORD, __int64, __int64))sub_1803DB4A0, a2);
    if ( v9 >= 0 )
    {
      v10 = sub_180040E20((__int64)qword_180704CC0, v9);
      if ( v10 )
        v5 = sub_180092E30(a3, 260LL, v10);
    }
  }
  ReleaseSRWLockShared(&stru_180704F50);
  return v5;
}
