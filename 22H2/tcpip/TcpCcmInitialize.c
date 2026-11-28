/*
 * XREFs of TcpCcmInitialize @ 0x1C0118C0C
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007C6F0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 * Callees:
 *     CubicInitializeConnection @ 0x1C0114F1C (CubicInitializeConnection.c)
 *     CTcpInitializeConnection @ 0x1C0116C48 (CTcpInitializeConnection.c)
 */

__int64 __fastcall TcpCcmInitialize(__int64 a1)
{
  int v2; // ecx
  int v3; // eax
  _WORD *v4; // rdi
  __int64 v5; // rcx

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 680) & 7) != 1 )
  {
    if ( (*(_BYTE *)(a1 + 680) & 7) == 2 )
    {
      v3 = CTcpInitializeConnection(a1 + 208);
      goto LABEL_7;
    }
    if ( (*(_BYTE *)(a1 + 680) & 7) != 3 )
    {
      if ( (*(_BYTE *)(a1 + 680) & 7) == 4 )
      {
        v4 = (_WORD *)(a1 + 248);
        v5 = 8LL;
        *(_OWORD *)(a1 + 208) = 0LL;
        *(_OWORD *)(a1 + 224) = 0LL;
        *(_OWORD *)(a1 + 240) = 0LL;
        *(_QWORD *)(a1 + 256) = 0LL;
        *(_WORD *)(a1 + 228) = LedbatCfgTargetDelay;
        *(_WORD *)(a1 + 208) = LedbatCfgTargetDelay;
        *(_DWORD *)(a1 + 210) = 2147450879;
        *(_DWORD *)(a1 + 216) = 2147450879;
        *(_DWORD *)(a1 + 220) = 2147450879;
        while ( v5 )
        {
          *v4++ = 0x7FFF;
          --v5;
        }
        v2 = 0;
        goto LABEL_19;
      }
      if ( (*(_BYTE *)(a1 + 680) & 7) == 5 )
      {
        v3 = CubicInitializeConnection(
               a1 + 208,
               *(_DWORD *)(a1 + 192),
               *(_DWORD *)(a1 + 196),
               *(_DWORD *)(a1 + 128),
               *(_BYTE *)(*(_QWORD *)(a1 + 16) + 221LL));
LABEL_7:
        v2 = v3;
        goto LABEL_18;
      }
LABEL_19:
      *(_WORD *)(a1 + 690) |= 0x800u;
      return (unsigned int)v2;
    }
    if ( a1 != -208 )
    {
      *(_OWORD *)(a1 + 208) = 0LL;
      *(_QWORD *)(a1 + 224) = 0LL;
      goto LABEL_19;
    }
    return (unsigned int)-1073741811;
  }
  if ( a1 == -208 )
    return (unsigned int)-1073741811;
  *(_DWORD *)(a1 + 208) = 0;
LABEL_18:
  if ( v2 >= 0 )
    goto LABEL_19;
  return (unsigned int)v2;
}
