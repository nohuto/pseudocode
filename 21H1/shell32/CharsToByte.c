/*
 * XREFs of CharsToByte @ 0x69A3CAC9
 * Callers:
 *     ?TextToBlob2@@YGJPBGIPAUtagBLOB@@@Z @ 0x69A46F9E (-TextToBlob2@@YGJPBGIPAUtagBLOB@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CharsToByte(__int16 a1, __int16 a2)
{
  char v3; // di
  char v4; // dl
  char v5; // al

  v3 = a2;
  v4 = a1;
  if ( (unsigned __int16)(a1 - 48) > 9u )
    v4 = a1 - 55;
  if ( (unsigned __int16)(a2 - 48) > 9u )
    v5 = (v3 - 7) & 0xF;
  else
    v5 = v3 - 48;
  return (16 * v4) | v5;
}
