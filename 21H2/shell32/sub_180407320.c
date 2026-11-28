/*
 * XREFs of sub_180407320 @ 0x180407320
 * Callers:
 *     sub_180401CD0 @ 0x180401CD0 (sub_180401CD0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FC4C0 @ 0x1803FC4C0 (sub_1803FC4C0.c)
 *     sub_1803FCC7C @ 0x1803FCC7C (sub_1803FCC7C.c)
 */

__int64 __fastcall sub_180407320(RTL_SRWLOCK *a1, unsigned int a2)
{
  _QWORD *v3; // rcx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v6 = a2;
  if ( (PVOID)a2 < a1[36].Ptr )
  {
    v3 = (char *)a1[35].Ptr + 8 * a2;
    if ( v3 )
      *v3 = 0LL;
  }
  v7 = 0LL;
  v5 = 3;
  if ( (int)sub_1803FCC7C(&v7, &v5, (int *)&v6) >= 0 )
    sub_1803FC4C0(a1 + 24, (__int64)a1, v7);
  return sub_18001757C(&v7);
}
