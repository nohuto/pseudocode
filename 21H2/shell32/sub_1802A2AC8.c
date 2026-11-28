/*
 * XREFs of sub_1802A2AC8 @ 0x1802A2AC8
 * Callers:
 *     sub_1800ABD30 @ 0x1800ABD30 (sub_1800ABD30.c)
 *     sub_180125E60 @ 0x180125E60 (sub_180125E60.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802A2AC8(unsigned __int64 a1)
{
  __int64 v1; // rdx
  bool result; // al

  result = (unsigned int)a1 <= 0x35 && (v1 = 0x2000000020000CLL, _bittest64(&v1, a1)) || (_DWORD)a1 == 67;
  return result;
}
