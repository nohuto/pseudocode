/*
 * XREFs of ?TTBChar64ToByte@@YGEG@Z @ 0x69A46E47
 * Callers:
 *     ?TextToBinary@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PBGPAUIStream@@@Z @ 0x69A46E8B (-TextToBinary@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PBGPAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TTBChar64ToByte(unsigned __int16 a1)
{
  unsigned __int8 result; // al

  result = -1;
  if ( a1 >= 0x30u && a1 <= 0x39u )
    return a1 + 4;
  if ( a1 >= 0x61u && a1 <= 0x7Au )
    return a1 - 71;
  if ( a1 >= 0x41u && a1 <= 0x5Au )
    return a1 - 65;
  if ( a1 == 43 )
    return 62;
  if ( a1 == 47 )
    return 63;
  return result;
}
