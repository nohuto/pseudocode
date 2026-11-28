/*
 * XREFs of ?_GetTileProgressType@COperationStatusService@@AAE?AW4TBPFLAG@@W4UI_VISIBLE_STATE@@@Z @ 0x69B257F4
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusService::_GetTileProgressType(int a1)
{
  int result; // eax
  int v2; // [esp-4h] [ebp-4h]

  switch ( a1 )
  {
    case 2:
    case 9:
    case 11:
      v2 = 4;
      goto LABEL_3;
    case 4:
    case 5:
      v2 = 8;
      goto LABEL_3;
    case 6:
    case 7:
    case 8:
    case 10:
      v2 = 2;
LABEL_3:
      result = v2;
      break;
    default:
      result = 1;
      break;
  }
  return result;
}
