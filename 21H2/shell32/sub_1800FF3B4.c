/*
 * XREFs of sub_1800FF3B4 @ 0x1800FF3B4
 * Callers:
 *     sub_1800FEE44 @ 0x1800FEE44 (sub_1800FEE44.c)
 *     sub_1800FF10C @ 0x1800FF10C (sub_1800FF10C.c)
 *     sub_1800FF4AC @ 0x1800FF4AC (sub_1800FF4AC.c)
 * Callees:
 *     sub_1800FF6A4 @ 0x1800FF6A4 (sub_1800FF6A4.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1800FF3B4(__int64 a1, unsigned int a2, int a3, unsigned int a4, void *a5)
{
  const void *v6; // rax
  unsigned int v7; // ebx

  if ( a2 + a3 < a2 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v6 = (const void *)sub_1800FF6A4(a1, a2 + a3, a4);
    v7 = 0;
    if ( v6 )
      memcpy(a5, v6, a4);
    else
      return (unsigned int)-2147467259;
  }
  return v7;
}
