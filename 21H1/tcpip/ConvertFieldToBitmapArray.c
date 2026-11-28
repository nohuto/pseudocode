/*
 * XREFs of ConvertFieldToBitmapArray @ 0x1C012ADE8
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C012B2D8 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToBitmapArray(unsigned __int16 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 *v4; // rcx

  result = 0xFFFFLL;
  if ( a1 != 0xFFFF )
  {
    v4 = *(__int64 **)(*(_QWORD *)(a2 + 8) + 16LL * a1 + 8);
    result = *v4;
    *a3 = *v4;
  }
  return result;
}
