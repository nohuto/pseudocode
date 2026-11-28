/*
 * XREFs of sub_1802BBD10 @ 0x1802BBD10
 * Callers:
 *     sub_1802BDB58 @ 0x1802BDB58 (sub_1802BDB58.c)
 *     sub_18030E9E4 @ 0x18030E9E4 (sub_18030E9E4.c)
 *     sub_18030EFFC @ 0x18030EFFC (sub_18030EFFC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802BBD10(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 result; // rax

  v2 = a1;
  for ( result = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(a1, a2) + 80);
        (int)result < v2;
        result = (unsigned int)(2 * result) )
  {
    ;
  }
  return result;
}
