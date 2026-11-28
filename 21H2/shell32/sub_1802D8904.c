/*
 * XREFs of sub_1802D8904 @ 0x1802D8904
 * Callers:
 *     sub_18050DBC0 @ 0x18050DBC0 (sub_18050DBC0.c)
 * Callees:
 *     sub_1800CBFB4 @ 0x1800CBFB4 (sub_1800CBFB4.c)
 *     sub_1802D894C @ 0x1802D894C (sub_1802D894C.c)
 */

void sub_1802D8904()
{
  _DWORD *v0; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockShared(&stru_180703550);
  v0 = sub_1800CBFB4(&v1);
  sub_1802D894C(v0);
  ReleaseSRWLockShared(&stru_180703550);
}
