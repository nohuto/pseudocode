/*
 * XREFs of sub_180479730 @ 0x180479730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     ShellExecuteW @ 0x18010BA00 (ShellExecuteW.c)
 *     sub_1804787C0 @ 0x1804787C0 (sub_1804787C0.c)
 *     sub_180478A8C @ 0x180478A8C (sub_180478A8C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180479730(__int64 a1, IUnknown *a2, int a3)
{
  int v6; // [rsp+30h] [rbp-28h]
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  sub_18007BE88(13649, 0, a3, 2, 0LL, a2, v6);
  sub_1804787C0(v7, a1, (__int64)a2);
  ShellExecuteW(0LL, 0LL, L"ms-settings:appsfeatures", 0LL, 0LL, 1);
  sub_180478A8C(v7);
  return 0LL;
}
