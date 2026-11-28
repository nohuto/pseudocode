/*
 * XREFs of sub_18045E720 @ 0x18045E720
 * Callers:
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FE6CC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FE724 @ 0x1800FE724 (sub_1800FE724.c)
 *     sub_1802C2210 @ 0x1802C2210 (sub_1802C2210.c)
 *     sub_18045E7B0 @ 0x18045E7B0 (sub_18045E7B0.c)
 *     sub_18045E7FC @ 0x18045E7FC (sub_18045E7FC.c)
 */

__int64 __fastcall sub_18045E720(_RTL_RUN_ONCE *a1, const WCHAR *a2)
{
  int v4; // ebx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_18005844C(a1 + 2);
  v4 = 0;
  if ( (int)sub_1800FE724((__int64)a1, a2, (__int64 *)&v6) >= 0 )
  {
    v4 = sub_18045E7B0(v6, 0LL);
    if ( v4 >= 0 )
      v4 = sub_18045E7FC(a1, a2);
    sub_1802C2210(v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&a1[2]);
  return (unsigned int)v4;
}
