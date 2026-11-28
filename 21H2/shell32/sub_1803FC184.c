/*
 * XREFs of sub_1803FC184 @ 0x1803FC184
 * Callers:
 *     sub_1803FC48C @ 0x1803FC48C (sub_1803FC48C.c)
 * Callees:
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     sub_1803FC688 @ 0x1803FC688 (sub_1803FC688.c)
 *     sub_1803FE8A4 @ 0x1803FE8A4 (sub_1803FE8A4.c)
 */

__int64 __fastcall sub_1803FC184(RTL_SRWLOCK *a1, __int128 *a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v4; // edi
  __int64 v6; // rbx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 1;
  v4 = 0;
  v9 = 0LL;
  AcquireSRWLockExclusive(a1 + 1);
  sub_1803FE8A4(&v9, a1);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  v6 = v9;
  if ( v9 )
  {
    v8 = *a2;
    v4 = sub_1803FC688(&v8, v9, a1);
    sub_18005EE90(v6);
  }
  return v4;
}
