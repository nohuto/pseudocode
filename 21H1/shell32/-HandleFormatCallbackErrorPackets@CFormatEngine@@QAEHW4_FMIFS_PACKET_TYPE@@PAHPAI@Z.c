/*
 * XREFs of ?HandleFormatCallbackErrorPackets@CFormatEngine@@QAEHW4_FMIFS_PACKET_TYPE@@PAHPAI@Z @ 0x69A69663
 * Callers:
 *     ?FormatCallback@@YGEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A68EA0 (-FormatCallback@@YGEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69BFE319 (-FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFormatEngine::HandleFormatCallbackErrorPackets(_DWORD *this, int a2, _DWORD *a3, int *a4)
{
  int v4; // edx
  int v5; // eax

  v4 = 0;
  *a3 = 0;
  *a4 = 28682;
  if ( this[18] )
    return 1;
  if ( a2 > 8 )
  {
    switch ( a2 )
    {
      case 9:
        v5 = 28687;
        break;
      case 10:
        v5 = 8 * (this[195] != 0) + 28688;
        break;
      case 12:
        v5 = 28689;
        break;
      case 31:
        v5 = 50133;
        break;
      default:
        return v4;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 8:
        v5 = this[23] != 0 ? 28686 : 28701;
        break;
      case 3:
        v5 = 28683;
        break;
      case 5:
        v5 = 28690;
        break;
      case 6:
        v5 = 28684;
        break;
      case 7:
        v5 = 28685;
        break;
      default:
        return v4;
    }
  }
  *a4 = v5;
  v4 = 1;
  if ( !this[20] )
  {
    *a3 = 1;
    this[20] = 1;
  }
  return v4;
}
