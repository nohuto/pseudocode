/*
 * XREFs of sub_180412618 @ 0x180412618
 * Callers:
 *     sub_18040BE80 @ 0x18040BE80 (sub_18040BE80.c)
 *     sub_18040D830 @ 0x18040D830 (sub_18040D830.c)
 *     sub_1804899B0 @ 0x1804899B0 (sub_1804899B0.c)
 *     sub_18049167C @ 0x18049167C (sub_18049167C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180412618(__int64 a1)
{
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
