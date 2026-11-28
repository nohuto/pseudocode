/*
 * XREFs of sub_1803158F0 @ 0x1803158F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180313480 @ 0x180313480 (sub_180313480.c)
 *     sub_18031365C @ 0x18031365C (sub_18031365C.c)
 *     sub_1803157E0 @ 0x1803157E0 (sub_1803157E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803158F0(_DWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 1;
  if ( a2 )
  {
    v7 = 0LL;
    if ( (int)(**a2)(a2, &stru_180634838, &v7) < 0 )
      v5 = sub_1803157E0(a1, a2);
    else
      v5 = sub_180313480((__int64)a1, v7);
    v4 = v5;
    sub_18001A904(&v7);
    if ( v4 < 0 )
      sub_18031365C((__int64)a1, 0, 0);
  }
  a1[24] = 0;
  return (unsigned int)v4;
}
