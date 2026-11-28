/*
 * XREFs of sub_18003A058 @ 0x18003A058
 * Callers:
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 * Callees:
 *     sub_18003A0A8 @ 0x18003A0A8 (sub_18003A0A8.c)
 *     sub_18003A164 @ 0x18003A164 (sub_18003A164.c)
 */

__int64 __fastcall sub_18003A058(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  __int64 result; // rax

  v2 = (char *)qword_180702440;
  result = sub_18003A164((char *)qword_180702440 + 40);
  if ( (int)result >= 0 )
  {
    result = sub_18003A0A8(v2 + 8, a2);
    if ( (int)result >= 0 )
      return sub_18003A0A8(v2 + 24, a2);
  }
  return result;
}
