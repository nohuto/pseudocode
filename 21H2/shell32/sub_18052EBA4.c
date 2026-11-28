/*
 * XREFs of sub_18052EBA4 @ 0x18052EBA4
 * Callers:
 *     sub_18052F36C @ 0x18052F36C (sub_18052F36C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052EBA4(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  *(_DWORD *)(a1 + 8) = GdipCreateMatrix(&v3);
  *(_QWORD *)a1 = v3;
  return a1;
}
