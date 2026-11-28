/*
 * XREFs of TcpUpdateGlobalExParameters @ 0x1C00FA7F4
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00F9328 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00F9FB0 (TcpSetAllGlobalExParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TcpUpdateGlobalExParameters(__int64 a1, __int64 a2, char a3)
{
  char v5; // al
  char v6; // al
  char v7; // al
  char v8; // al
  char v9; // cl
  void (__fastcall *v10)(_QWORD); // rax
  char v11; // al
  char v12; // al
  char result; // al

  if ( *(_WORD *)a2 != 0xFFFF )
  {
    *(_WORD *)(a1 + 208) = *(_WORD *)a2;
    *(_BYTE *)(a1 + 224) = 1;
  }
  v5 = *(_BYTE *)(a2 + 4);
  if ( v5 != -1 )
    *(_BYTE *)(a1 + 212) = v5;
  v6 = *(_BYTE *)(a2 + 8);
  if ( v6 != -1 )
    *(_BYTE *)(a1 + 216) = v6 != 0;
  v7 = *(_BYTE *)(a2 + 9);
  if ( v7 != -1 )
    *(_BYTE *)(a1 + 217) = v7 != 0;
  v8 = *(_BYTE *)(a2 + 10);
  if ( v8 != -1 )
    *(_BYTE *)(a1 + 218) = v8;
  v9 = *(_BYTE *)(a2 + 11);
  if ( v9 != -1 )
  {
    if ( !a3 )
    {
      v10 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 48) + 312LL);
      if ( v10 )
      {
        v10(0LL);
        v9 = *(_BYTE *)(a2 + 11);
      }
    }
    *(_BYTE *)(a1 + 219) = v9 != 0;
  }
  v11 = *(_BYTE *)(a2 + 12);
  if ( v11 != -1 )
    *(_BYTE *)(a1 + 220) = v11 != 0;
  v12 = *(_BYTE *)(a2 + 13);
  if ( v12 != -1 )
    *(_BYTE *)(a1 + 221) = v12 != 0;
  result = *(_BYTE *)(a2 + 14);
  if ( result != -1 )
  {
    result = result != 0;
    *(_BYTE *)(a1 + 222) = result;
  }
  return result;
}
