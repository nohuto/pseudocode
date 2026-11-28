/*
 * XREFs of TcpUpdateTemplateParameters @ 0x1C00FAB80
 * Callers:
 *     TcpInitializeTemplates @ 0x1C00F9590 (TcpInitializeTemplates.c)
 *     TcpSetAllTemplateParameters @ 0x1C00FA4E0 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTemplateParameters(int a1, __int64 a2)
{
  __int64 v3; // rdi
  __int32 v4; // edx
  unsigned int v5; // ecx
  BOOLEAN v6; // dl
  __int16 *v7; // r8
  __int64 v8; // r9
  unsigned int v9; // eax
  ULONG v10; // ecx
  __int32 v11; // edx
  char v12; // al
  __int32 v13; // eax

  v3 = a1;
  v4 = *(_DWORD *)a2;
  if ( v4 != -1 )
  {
    v5 = -1;
    _InterlockedExchange((volatile __int32 *)&TcpTemplates[10 * v3], v4);
    v6 = 1;
    v7 = TcpTemplates;
    v8 = 5LL;
    do
    {
      v9 = *(_DWORD *)v7;
      v7 += 10;
      if ( v9 >= v5 )
        v9 = v5;
      v5 = v9;
      --v8;
    }
    while ( v8 );
    if ( v9 >= 0x10 )
    {
      if ( _InterlockedCompareExchange(&dword_1C0209B0C, 0, 1) != 1 )
        goto LABEL_12;
      v6 = 0;
      v10 = 0;
    }
    else
    {
      if ( _InterlockedCompareExchange(&dword_1C0209B0C, 1, 0) )
        goto LABEL_12;
      v10 = 10000;
    }
    ExSetTimerResolution(v10, v6);
  }
LABEL_12:
  v11 = *(_DWORD *)(a2 + 4);
  if ( v11 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates[10 * v3 + 2], v11);
  if ( *(_BYTE *)(a2 + 16) != 0xFF )
    LOBYTE(TcpTemplates[10 * v3 + 8]) = *(_BYTE *)(a2 + 16);
  v12 = *(_BYTE *)(a2 + 12);
  if ( v12 != -1 )
  {
    if ( !v12 )
      v12 = *((_BYTE *)&unk_1C02018BC + 20 * v3);
    LOBYTE(TcpTemplates[10 * v3 + 6]) = v12;
  }
  if ( *(_BYTE *)(a2 + 13) != 0xFF )
    HIBYTE(TcpTemplates[10 * v3 + 6]) = *(_BYTE *)(a2 + 13);
  v13 = *(_DWORD *)(a2 + 8);
  if ( v13 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates[10 * v3 + 4], v13);
  if ( *(_BYTE *)(a2 + 17) != 0xFF )
    HIBYTE(TcpTemplates[10 * v3 + 8]) = *(_BYTE *)(a2 + 17);
  if ( *(_BYTE *)(a2 + 18) != 0xFF )
    LOBYTE(TcpTemplates[10 * v3 + 9]) = *(_BYTE *)(a2 + 18);
  return 0LL;
}
