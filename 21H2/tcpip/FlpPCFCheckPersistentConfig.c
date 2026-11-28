/*
 * XREFs of FlpPCFCheckPersistentConfig @ 0x1C019D090
 * Callers:
 *     Fl68Start @ 0x1C01A7B50 (Fl68Start.c)
 *     Fl48Start @ 0x1C01A7D00 (Fl48Start.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpPCFCheckPersistentConfig(__int64 a1)
{
  char v2; // [rsp+70h] [rbp+8h]
  char v3; // [rsp+71h] [rbp+9h]

  if ( *(_QWORD *)(a1 + 640) )
  {
    if ( TcpipIsServerSKU )
    {
      *(_QWORD *)(a1 + 640) = 0LL;
    }
    else
    {
      v2 = *(_BYTE *)(a1 + 656);
      v3 = *(_BYTE *)(a1 + 657);
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 584)) >= 0 )
      {
        *(_BYTE *)(a1 + 656) = v2;
        *(_BYTE *)(a1 + 657) = v3;
      }
    }
  }
}
