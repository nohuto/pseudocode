/*
 * XREFs of ValidatePortPoolRw @ 0x1C00F2DE0
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x1C00F169C (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortPoolParameters @ 0x1C00F2000 (InetSetAllPortPoolParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidatePortPoolRw(_WORD *a1)
{
  unsigned __int16 v1; // ax
  int v2; // ecx
  bool result; // al

  v1 = __ROR2__(*a1, 8);
  result = 0;
  if ( v1 >= 0x400u )
  {
    v2 = (unsigned __int16)a1[1];
    if ( (unsigned __int16)v2 >= 0xFFu && (unsigned int)v1 + v2 <= 0x10000 )
      return 1;
  }
  return result;
}
