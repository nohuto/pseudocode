/*
 * XREFs of sub_18034FC70 @ 0x18034FC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034D5CC @ 0x18034D5CC (sub_18034D5CC.c)
 */

__int64 __fastcall sub_18034FC70(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  if ( !a1 )
  {
    v9 = 0LL;
    sub_18001757C((__int64 *)&v9);
    v6 = sub_18034D5CC((__int64 *)&v9);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = (**v9)(v9, a2, a3);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 507;
    }
    else
    {
      v7 = 506;
    }
    sub_1800D1940(
      (int)retaddr,
      v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v6);
LABEL_9:
    sub_18001757C((__int64 *)&v9);
    return v5;
  }
  v5 = -2147221232;
  sub_1800D1940(
    (int)retaddr,
    503,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    -2147221232);
  return v5;
}
