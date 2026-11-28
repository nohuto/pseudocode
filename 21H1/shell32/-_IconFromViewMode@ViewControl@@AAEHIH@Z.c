/*
 * XREFs of ?_IconFromViewMode@ViewControl@@AAEHIH@Z @ 0x698E16D4
 * Callers:
 *     ?_UpdateIcon@ViewControl@@AAEJXZ @ 0x698E14B0 (-_UpdateIcon@ViewControl@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall ViewControl::_IconFromViewMode(ViewControl *this, unsigned int a2, int a3)
{
  int v3; // ecx

  v3 = 63001;
  switch ( a2 )
  {
    case 1u:
    case 2u:
    case 5u:
    case 7u:
      if ( a3 != 256 )
      {
        if ( a3 < 96 )
          v3 = (a3 < 48) + 63009;
        else
          v3 = 63008;
      }
      break;
    case 3u:
      v3 = 63000;
      break;
    case 4u:
      v3 = 62998;
      break;
    case 6u:
      v3 = 62999;
      break;
    case 8u:
      v3 = 63011;
      break;
    default:
      return v3;
  }
  return v3;
}
