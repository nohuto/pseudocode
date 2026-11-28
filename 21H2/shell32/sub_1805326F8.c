/*
 * XREFs of sub_1805326F8 @ 0x1805326F8
 * Callers:
 *     sub_18044ADD0 @ 0x18044ADD0 (sub_18044ADD0.c)
 *     sub_18044AE20 @ 0x18044AE20 (sub_18044AE20.c)
 *     sub_18044AE70 @ 0x18044AE70 (sub_18044AE70.c)
 *     sub_18050E390 @ 0x18050E390 (sub_18050E390.c)
 * Callees:
 *     sub_180532310 @ 0x180532310 (sub_180532310.c)
 */

__int64 __fastcall sub_1805326F8(int a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  SHCORE_131(6LL);
  v6 = a1;
  CurrentThreadId = GetCurrentThreadId();
  return sub_180532310(v4, v3, CurrentThreadId, &v6);
}
