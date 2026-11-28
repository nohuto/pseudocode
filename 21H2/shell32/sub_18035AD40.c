/*
 * XREFs of sub_18035AD40 @ 0x18035AD40
 * Callers:
 *     sub_18035BE30 @ 0x18035BE30 (sub_18035BE30.c)
 *     sub_18035C2E4 @ 0x18035C2E4 (sub_18035C2E4.c)
 * Callees:
 *     sub_18035AF2C @ 0x18035AF2C (sub_18035AF2C.c)
 */

LRESULT __fastcall sub_18035AD40(__int64 a1)
{
  LRESULT result; // rax
  unsigned int v3; // ebx
  int i; // edi
  LRESULT v5; // [rsp+30h] [rbp+8h] BYREF

  result = SendMessageW(*(HWND *)(a1 + 88), 0x1004u, 0LL, 0LL);
  v3 = 0;
  for ( i = result; (int)v3 < i; ++v3 )
  {
    result = sub_18035AF2C(a1, v3, &v5);
    if ( (int)result >= 0 )
    {
      result = v5;
      *(_BYTE *)(v5 + 40) = 0;
    }
  }
  return result;
}
