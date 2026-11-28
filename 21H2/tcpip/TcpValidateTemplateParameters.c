/*
 * XREFs of TcpValidateTemplateParameters @ 0x1C00FAD64
 * Callers:
 *     TcpInitializeTemplates @ 0x1C00F9550 (TcpInitializeTemplates.c)
 *     TcpSetAllTemplateParameters @ 0x1C00FA4A0 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpValidateTemplateParameters(__int64 a1)
{
  int v1; // edx
  int v2; // eax
  unsigned __int8 v3; // al
  char v4; // al
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al

  if ( *(_DWORD *)a1 != -1 )
  {
    if ( !TcpipIsServerSKU )
      return 3221225659LL;
    if ( (unsigned int)(*(_DWORD *)a1 - 5) > 0x127 )
      return 3221225485LL;
  }
  v1 = *(_DWORD *)(a1 + 4);
  if ( v1 != -1 )
  {
    if ( !TcpipIsServerSKU )
      return 3221225659LL;
    if ( (unsigned int)(v1 - 2) > 0x3E || (v1 & 1) != 0 )
      return 3221225485LL;
  }
  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 != -1 )
  {
    if ( !TcpipIsServerSKU )
      return 3221225659LL;
    if ( (unsigned int)(v2 - 1) > 0x257 )
      return 3221225485LL;
  }
  v3 = *(_BYTE *)(a1 + 12);
  if ( v3 != 0xFF )
  {
    if ( !TcpipIsServerSKU && v3 == 4 )
      return 3221225659LL;
    if ( v3 >= 8u )
      return 3221225485LL;
  }
  v4 = *(_BYTE *)(a1 + 13);
  if ( v4 != -1 )
  {
    if ( !TcpipIsServerSKU )
      return 3221225659LL;
    if ( (unsigned __int8)(v4 - 1) > 0xFDu )
      return 3221225485LL;
  }
  v5 = *(_BYTE *)(a1 + 17);
  if ( v5 != 0xFF )
  {
    if ( TcpipIsServerSKU )
    {
      if ( v5 <= 1u )
        goto LABEL_21;
      return 3221225485LL;
    }
    return 3221225659LL;
  }
LABEL_21:
  v6 = *(_BYTE *)(a1 + 18);
  if ( v6 != 0xFF )
  {
    if ( !TcpipIsServerSKU )
      return 3221225659LL;
    if ( v6 >= 2u )
      return 3221225485LL;
  }
  return 0LL;
}
