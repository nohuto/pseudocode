/*
 * XREFs of ?MapImapiMediaTypeToHWDMC@@YGKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z @ 0x69A2A4DB
 * Callers:
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall MapImapiMediaTypeToHWDMC(void *this)
{
  unsigned int result; // eax

  result = 0;
  switch ( (unsigned int)this )
  {
    case 1u:
      result = 1;
      break;
    case 2u:
      result = 2;
      break;
    case 3u:
      result = 4;
      break;
    case 4u:
      result = 16;
      break;
    case 5u:
      result = 128;
      break;
    case 6u:
      result = 256;
      break;
    case 7u:
      result = 512;
      break;
    case 8u:
      result = 0x4000;
      break;
    case 9u:
      result = 32;
      break;
    case 0xAu:
      result = 64;
      break;
    case 0xBu:
      result = 4096;
      break;
    case 0xDu:
      result = 0x8000;
      break;
    case 0x11u:
      result = 0x100000;
      break;
    case 0x12u:
      result = 0x200000;
      break;
    case 0x13u:
      result = 0x400000;
      break;
    default:
      return result;
  }
  return result;
}
