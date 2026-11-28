/*
 * XREFs of sub_1800FF388 @ 0x1800FF388
 * Callers:
 *     sub_1800FF10C @ 0x1800FF10C (sub_1800FF10C.c)
 *     sub_1800FF4AC @ 0x1800FF4AC (sub_1800FF4AC.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall sub_1800FF388(_WORD *a1, int a2)
{
  __int16 result; // ax

  while ( a2 > 0 )
  {
    result = HIBYTE(*a1);
    *a1 = result | ((unsigned __int8)*a1 << 8);
    --a2;
    ++a1;
  }
  return result;
}
