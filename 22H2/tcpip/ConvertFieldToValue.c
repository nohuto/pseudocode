/*
 * XREFs of ConvertFieldToValue @ 0x1C01293E8
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0129F48 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToValue(unsigned __int16 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v4; // r9

  result = 0xFFFFLL;
  if ( a1 != 0xFFFF )
  {
    v4 = *(_QWORD *)(a2 + 8) + 16LL * a1;
    if ( *(_DWORD *)v4 )
    {
      switch ( *(_DWORD *)v4 )
      {
        case 1:
          result = *(unsigned __int8 *)(v4 + 8);
          break;
        case 2:
          result = *(unsigned __int16 *)(v4 + 8);
          break;
        case 3:
          result = *(unsigned int *)(v4 + 8);
          break;
        case 4:
          result = *(_QWORD *)(v4 + 8);
          *a3 = result;
          return result;
        default:
          goto LABEL_12;
      }
      *(_DWORD *)a3 = result;
      return result;
    }
  }
LABEL_12:
  *(_DWORD *)a3 = 0;
  return result;
}
