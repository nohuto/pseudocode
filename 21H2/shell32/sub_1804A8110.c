/*
 * XREFs of sub_1804A8110 @ 0x1804A8110
 * Callers:
 *     sub_1804A98A4 @ 0x1804A98A4 (sub_1804A98A4.c)
 *     sub_18052F36C @ 0x18052F36C (sub_18052F36C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804A8110(unsigned int a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = a2 * (unsigned __int64)a1;
  result = 0xFFFFFFFFLL;
  if ( v3 <= 0xFFFFFFFF && (_DWORD)v3 )
  {
    result = a3 + 3;
    v5 = (unsigned int)v3;
    do
    {
      *(_BYTE *)result = -1;
      result += 4LL;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
