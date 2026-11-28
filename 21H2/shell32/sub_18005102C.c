/*
 * XREFs of sub_18005102C @ 0x18005102C
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_18012A894 @ 0x18012A894 (sub_18012A894.c)
 *     sub_1803D340C @ 0x1803D340C (sub_1803D340C.c)
 *     sub_180413CD8 @ 0x180413CD8 (sub_180413CD8.c)
 * Callees:
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 */

void __fastcall sub_18005102C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+20h] [rbp-18h] BYREF

  sub_180014DA4(a1, &v5);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(sub_180051094(v3, sub_18006BBA0) + 8) > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
