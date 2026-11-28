/*
 * XREFs of sub_1803F1020 @ 0x1803F1020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F0F84 @ 0x1803F0F84 (sub_1803F0F84.c)
 */

HRESULT __fastcall sub_1803F1020(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  HRESULT result; // eax
  unsigned int v5; // edx

  v2 = a1 + 8;
  result = -2147024809;
  v5 = *(_DWORD *)(v2 + 128);
  if ( v5 <= 0x10 )
    return sub_1803F0F84((BYTE *)v2, v5, a2);
  return result;
}
