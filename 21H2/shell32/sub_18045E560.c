/*
 * XREFs of sub_18045E560 @ 0x18045E560
 * Callers:
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FE724 @ 0x1800FE724 (sub_1800FE724.c)
 *     sub_18045E33C @ 0x18045E33C (sub_18045E33C.c)
 */

__int64 __fastcall sub_18045E560(__int64 a1, const WCHAR *a2, _QWORD *a3, __int64 *a4)
{
  __int64 v7; // rcx
  int v8; // ebx

  sub_18005844C((_RTL_RUN_ONCE *)&stru_180702480);
  v8 = sub_1800FE724((__int64)&qword_180702470, a2, a4);
  if ( v8 < 0 )
    v8 = sub_18045E33C(v7, a2, a3, a4);
  LeaveCriticalSection(&stru_180702480);
  return (unsigned int)v8;
}
