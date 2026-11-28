/*
 * XREFs of NtfsCheckShareAccess @ 0x1C015EB88
 * Callers:
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 *     NtfsCheckExistingFile @ 0x1C0129C20 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     NtfsCheckFileForDelete @ 0x1C01363F4 (NtfsCheckFileForDelete.c)
 *     NtfsReCheckShareAccess @ 0x1C0160474 (NtfsReCheckShareAccess.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00FFD4C (NtfsSyncLinkShareAccessInternal.c)
 */

__int64 __fastcall NtfsCheckShareAccess(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v7; // r11d
  __int64 v8; // rbp
  int v9; // edi
  unsigned int v10; // ebx
  __int64 v11; // r9
  int v13; // eax
  int v14; // eax

  v7 = a1;
  v8 = 0LL;
  if ( (a4 & 3) != 0 && (a4 & 1) != 0 )
  {
    if ( a6 )
      goto LABEL_8;
    if ( a5 )
    {
      if ( *(_WORD *)(a5 + 248)
        || (v14 = *(_DWORD *)(a5 + 240), v14 != 128) && (v14 || (*(_DWORD *)(a5 + 184) & 0x10) == 0) )
      {
        if ( *(_DWORD *)(a5 + 240) != 160 )
          goto LABEL_3;
      }
    }
    else if ( (a4 & 8) == 0 )
    {
      goto LABEL_3;
    }
    v7 = a1 & 0xFFFEFFFF;
    a2 = (unsigned int)a2 | 4;
  }
  if ( !a6 )
  {
LABEL_3:
    v9 = a7;
    goto LABEL_4;
  }
LABEL_8:
  v8 = a6 + 36;
  if ( a5 )
  {
    if ( !*(_WORD *)(a5 + 248) )
    {
      v13 = *(_DWORD *)(a5 + 240);
      if ( v13 == 128 || !v13 && (*(_DWORD *)(a5 + 184) & 0x10) != 0 )
        goto LABEL_3;
    }
    if ( *(_DWORD *)(a5 + 240) == 160 )
      goto LABEL_3;
  }
  else if ( (a4 & 8) != 0 )
  {
    goto LABEL_3;
  }
  v9 = a7 | 0x80;
  if ( (a4 & 4) == 0 )
    v9 = a7 | 0xC0;
LABEL_4:
  v10 = IoCheckLinkShareAccess(v7, a2, a3, (a5 + 212) & -(__int64)(a5 != 0), v8, v9);
  if ( v8 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) - 1) <= 1u && (v9 & 1) != 0 )
    NtfsSyncLinkShareAccessInternal(a6, *(_QWORD *)(a6 + 48), 0, v11);
  if ( NtfsStatusDebugFlags
    && v10
    && v10 != 294
    && v10 - 298 > 1
    && v10 < 0xFFFFFFED
    && v10 != -1073741608
    && v10 != -1073741802
    && v10 + 2147483643 > 1
    && v10 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v10, 680717LL);
  }
  return v10;
}
