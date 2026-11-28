/*
 * XREFs of ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x18033977C
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180329520 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180339710 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001F810 (SHFormatResMessageArgAlloc.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800247C4 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x18032B2EC (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x180339580 (-_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall COperationStatusTile::_UpdateSummaryFromValues(
        OperationTileElement **this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        LONGLONG qdw)
{
  __int64 v8; // rdx
  int updated; // ebx
  HLOCAL v10; // rbx
  int v11; // ecx
  unsigned int v12; // esi
  HLOCAL v13; // rbx
  unsigned int v14; // esi
  unsigned int v15; // ecx
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v19[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszBuf[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v21[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( *((_DWORD *)this + 54) == 1 )
  {
    StrFormatByteSizeW(qdw, pszBuf, 0x104u);
    AddCommas64(a5, v19, 0x28u);
    v18 = 0LL;
    LocalFree(0LL);
    v8 = 32920LL;
    if ( a5 != 1 )
      v8 = 32898LL;
    updated = SHFormatResMessageArgAlloc((__int64)g_hinst, v8, (__int64)&v18, v19, pszBuf);
    if ( updated >= 0 )
    {
      hMem = 0LL;
      v10 = v18;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, 32897LL, (__int64)&hMem, v10);
      if ( updated >= 0 )
        updated = OperationTileElement::SetSummary(this[19], (const unsigned __int16 *)hMem);
      LocalFree(hMem);
    }
    LocalFree(v18);
    return (unsigned int)updated;
  }
  if ( *((_DWORD *)this + 50) == 3 )
  {
    v11 = *((_DWORD *)this + 36);
    if ( (unsigned int)(v11 - 2) <= 2 || v11 == 8 )
    {
      AddCommas64(a4, v19, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, 32894 - (unsigned int)(a4 != 1), (__int64)&hMem, v19);
      if ( updated < 0 )
      {
LABEL_21:
        LocalFree(hMem);
        return (unsigned int)updated;
      }
      v18 = 0LL;
      v12 = 0;
      switch ( *((_DWORD *)this + 36) )
      {
        case 2:
          goto LABEL_17;
        case 3:
          v12 = 32976;
          break;
        case 4:
          v12 = 32977;
          break;
        case 8:
LABEL_17:
          v12 = 32978;
          break;
      }
      v13 = hMem;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, v12, (__int64)&v18, v13);
      if ( updated >= 0 )
        updated = COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, (const unsigned __int16 *)v18);
      LocalFree(v18);
      goto LABEL_21;
    }
  }
  v14 = 0;
  v15 = *((_DWORD *)this + 129);
  if ( v15 <= 0x3E8 )
  {
    if ( v15 )
      v14 = v15 / 0xA;
  }
  else
  {
    v14 = 100;
  }
  updated = 0;
  if ( !LoadStringW(g_hinst, 0x80B0u, pszBuf, 260) )
    updated = ResultFromKnownLastError();
  if ( updated >= 0 )
  {
    updated = StringCchPrintfW(v21, 260LL, pszBuf, v14);
    if ( updated >= 0 )
      return (unsigned int)COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, v21);
  }
  return (unsigned int)updated;
}
