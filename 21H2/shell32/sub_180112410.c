/*
 * XREFs of sub_180112410 @ 0x180112410
 * Callers:
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_180215400 @ 0x180215400 (sub_180215400.c)
 * Callees:
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 *     sub_180112478 @ 0x180112478 (sub_180112478.c)
 */

void __fastcall sub_180112410(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+20h] [rbp-18h] BYREF

  sub_180014DA4(a1, &v5);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(sub_180112478(v3, sub_180205410) + 8) > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
