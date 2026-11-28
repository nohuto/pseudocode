/*
 * XREFs of sub_1804B2D60 @ 0x1804B2D60
 * Callers:
 *     sub_1804B3DDC @ 0x1804B3DDC (sub_1804B3DDC.c)
 *     sub_1804B8054 @ 0x1804B8054 (sub_1804B8054.c)
 * Callees:
 *     sub_1804B2DAC @ 0x1804B2DAC (sub_1804B2DAC.c)
 *     sub_1804B5E78 @ 0x1804B5E78 (sub_1804B5E78.c)
 */

__int64 __fastcall sub_1804B2D60(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = sub_1804B5E78();
  if ( (int)result >= 0 )
    return sub_1804B2DAC(*(_QWORD *)(a1 + 64));
  return result;
}
