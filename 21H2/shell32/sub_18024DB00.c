/*
 * XREFs of sub_18024DB00 @ 0x18024DB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_18024D740 @ 0x18024D740 (sub_18024D740.c)
 */

__int64 __fastcall sub_18024DB00(__int64 a1)
{
  void **v1; // rbx
  __int64 v3; // rdi
  __int64 result; // rax

  v1 = *(void ***)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  sub_1800AF488(v1, 0LL);
  result = sub_18024D740(v3, (char **)v1);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
