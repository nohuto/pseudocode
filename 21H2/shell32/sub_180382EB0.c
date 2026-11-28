/*
 * XREFs of sub_180382EB0 @ 0x180382EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803835A4 @ 0x1803835A4 (sub_1803835A4.c)
 *     sub_18038818C @ 0x18038818C (sub_18038818C.c)
 */

__int64 __fastcall sub_180382EB0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  result = sub_18038818C(*(_QWORD *)(a1 + 24), a2, &v5);
  if ( (int)result >= 0 )
  {
    result = sub_1803835A4(v5, a3 + 1);
    *a3 = 0;
  }
  return result;
}
