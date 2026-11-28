/*
 * XREFs of sub_1804F6D70 @ 0x1804F6D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804F8754 @ 0x1804F8754 (sub_1804F8754.c)
 *     sub_1804F87D0 @ 0x1804F87D0 (sub_1804F87D0.c)
 *     sub_1804F8A68 @ 0x1804F8A68 (sub_1804F8A68.c)
 *     sub_1804F8B9C @ 0x1804F8B9C (sub_1804F8B9C.c)
 *     sub_1804F8C48 @ 0x1804F8C48 (sub_1804F8C48.c)
 */

__int64 __fastcall sub_1804F6D70(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi

  result = 2147500035LL;
  if ( a2 )
  {
    result = sub_1804F8754();
    if ( (int)result >= 0 )
    {
      v5 = a1 - 24;
      result = sub_1804F8B9C(v5, a2);
      if ( (int)result >= 0 )
      {
        result = sub_1804F8A68(v5, a2);
        if ( (int)result >= 0 )
        {
          result = sub_1804F87D0(v5, a2);
          if ( (int)result >= 0 )
            return sub_1804F8C48(v5, a2);
        }
      }
    }
  }
  return result;
}
