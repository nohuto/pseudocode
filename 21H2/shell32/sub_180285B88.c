/*
 * XREFs of sub_180285B88 @ 0x180285B88
 * Callers:
 *     sub_180286958 @ 0x180286958 (sub_180286958.c)
 *     sub_1802882B0 @ 0x1802882B0 (sub_1802882B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180285B88(__int64 a1, int a2, _DWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = 0;
  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
    {
      *a3 = 1;
    }
    else if ( a2 <= 3 )
    {
      return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 56LL))(a1, a3);
    }
  }
  return result;
}
