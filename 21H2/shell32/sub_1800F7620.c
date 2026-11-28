/*
 * XREFs of sub_1800F7620 @ 0x1800F7620
 * Callers:
 *     sub_1800F7430 @ 0x1800F7430 (sub_1800F7430.c)
 *     sub_1800F74A0 @ 0x1800F74A0 (sub_1800F74A0.c)
 * Callees:
 *     sub_1800F79F4 @ 0x1800F79F4 (sub_1800F79F4.c)
 */

__int64 __fastcall sub_1800F7620(unsigned int a1, _QWORD *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( a1 < 0xC )
    {
      v5 = (_DWORD *)sub_1800F79F4(0xEuLL);
      if ( v5 )
      {
        *v5 = 65548;
        v5[1] = 970858884;
        v5[2] = a1;
        *a2 = v5;
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
