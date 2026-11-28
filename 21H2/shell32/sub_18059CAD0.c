/*
 * XREFs of sub_18059CAD0 @ 0x18059CAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18059C27C @ 0x18059C27C (sub_18059C27C.c)
 */

__int64 __fastcall sub_18059CAD0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v8 = 0LL;
    v6 = sub_18059C27C((__int64 *)&v8);
    if ( v6 >= 0 )
      v6 = (**v8)(v8, a3, a4);
    sub_18001757C((__int64 *)&v8);
  }
  return (unsigned int)v6;
}
