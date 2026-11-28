/*
 * XREFs of sub_18032446C @ 0x18032446C
 * Callers:
 *     sub_18032BE59 @ 0x18032BE59 (sub_18032BE59.c)
 * Callees:
 *     <none>
 */

DPI_AWARENESS_CONTEXT __fastcall sub_18032446C(__int64 a1)
{
  DPI_AWARENESS_CONTEXT result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SetThreadDpiAwarenessContext(**(DPI_AWARENESS_CONTEXT **)a1);
  }
  return result;
}
