/*
 * XREFs of sub_18024DB50 @ 0x18024DB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024D934 @ 0x18024D934 (sub_18024D934.c)
 */

__int64 __fastcall sub_18024DB50(__int64 a1)
{
  __int64 result; // rax

  result = sub_18024D934(*(_QWORD *)(a1 + 24), **(bool ***)(a1 + 32));
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
