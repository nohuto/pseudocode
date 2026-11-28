/*
 * XREFs of sub_18046F400 @ 0x18046F400
 * Callers:
 *     sub_18015DB20 @ 0x18015DB20 (sub_18015DB20.c)
 *     sub_18015DB30 @ 0x18015DB30 (sub_18015DB30.c)
 *     sub_18046F9F8 @ 0x18046F9F8 (sub_18046F9F8.c)
 * Callees:
 *     sub_18046E978 @ 0x18046E978 (sub_18046E978.c)
 */

__int64 __fastcall sub_18046F400(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  *(_DWORD *)(a1 + 24) = result;
  if ( (int)result <= 0 )
  {
    sub_18046E978((__int64 *)a1);
    return 0LL;
  }
  return result;
}
