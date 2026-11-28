/*
 * XREFs of sub_1800B1ECC @ 0x1800B1ECC
 * Callers:
 *     sub_1800B1D6C @ 0x1800B1D6C (sub_1800B1D6C.c)
 *     sub_1800EF378 @ 0x1800EF378 (sub_1800EF378.c)
 *     sub_18024CFEC @ 0x18024CFEC (sub_18024CFEC.c)
 *     sub_18024D4C4 @ 0x18024D4C4 (sub_18024D4C4.c)
 * Callees:
 *     sub_180065068 @ 0x180065068 (sub_180065068.c)
 *     sub_1800B1F24 @ 0x1800B1F24 (sub_1800B1F24.c)
 */

__int64 __fastcall sub_1800B1ECC(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)sub_1800B1F24(&v3) < 0 || v3 )
  {
    *(_DWORD *)(a1 + 8) = -2147024894;
    return 2147942402LL;
  }
  else
  {
    result = *(unsigned int *)(a1 + 8);
    if ( (_DWORD)result == -1 )
    {
      result = sub_180065068(a1, HKEY_CURRENT_USER, (HKEY *)a1);
      *(_DWORD *)(a1 + 8) = result;
    }
  }
  return result;
}
