/*
 * XREFs of ?_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z @ 0x69B2C115
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B20330 (-RefreshStatusElements@COperationStatusTile@@UAGJXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ @ 0x69B2C0C6 (-_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?HRLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z @ 0x69B1DB68 (-HRLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z_ea_69B1DB68.c)
 *     ?SetSummary@OperationTileElement@@QAEJPBG@Z @ 0x69B21676 (-SetSummary@OperationTileElement@@QAEJPBG@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AAEJPBG@Z @ 0x69B2BFED (-_UpdateSummary@COperationStatusTile@@AAEJPBG@Z.c)
 */

int __thiscall COperationStatusTile::_UpdateSummaryFromValues(
        unsigned int this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        LONGLONG qdw)
{
  unsigned int v6; // ebx
  int v7; // eax
  int updated; // esi
  HLOCAL v9; // esi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  HLOCAL v16; // esi
  unsigned int v17; // eax
  unsigned int v18; // edi
  unsigned __int16 *v20; // [esp+0h] [ebp-698h]
  unsigned int v21; // [esp+4h] [ebp-694h]
  HLOCAL v22; // [esp+10h] [ebp-688h] BYREF
  HLOCAL v23; // [esp+14h] [ebp-684h] BYREF
  HLOCAL hMem; // [esp+18h] [ebp-680h] BYREF
  unsigned __int16 v25[260]; // [esp+1Ch] [ebp-67Ch] BYREF
  struct HINSTANCE__ v26; // [esp+224h] [ebp-474h] BYREF
  WCHAR pszBuf[260]; // [esp+42Ch] [ebp-26Ch] BYREF
  WCHAR v28[48]; // [esp+634h] [ebp-64h] BYREF
  int v29; // [esp+694h] [ebp-4h]

  v6 = this;
  if ( *(_DWORD *)(this + 128) == 1 )
  {
    StrFormatByteSizeW(qdw, pszBuf, 0x104u);
    AddCommas64(40, v28, a5, v20, v21);
    v23 = 0;
    v29 = 0;
    LocalFree(0);
    if ( (_DWORD)a5 != 1 || (v7 = 32920, HIDWORD(a5)) )
      v7 = 32898;
    updated = SHFormatResMessageArgAlloc((int)g_hinst, v7, (LPWSTR)&v23, (int)v28);
    if ( updated >= 0 )
    {
      hMem = 0;
      LOBYTE(v29) = 1;
      v9 = v23;
      LocalFree(0);
      updated = SHFormatResMessageArgAlloc((int)g_hinst, 32897, (LPWSTR)&hMem, (int)v9);
      if ( updated >= 0 )
        updated = OperationTileElement::SetSummary(*(OperationTileElement **)(v6 + 76), (const unsigned __int16 *)hMem);
      LOBYTE(v29) = 2;
      LocalFree(hMem);
    }
    v29 = 3;
    LocalFree(v23);
    return updated;
  }
  if ( *(_DWORD *)(this + 112) == 3 )
  {
    v10 = *(_DWORD *)(this + 72);
    if ( v10 == 3 || v10 == 4 || v10 == 2 || v10 == 8 )
    {
      AddCommas64(40, v28, a4, v20, v21);
      v22 = 0;
      v29 = 4;
      LocalFree(0);
      if ( (_DWORD)a4 != 1 || (v11 = 32894, HIDWORD(a4)) )
        v11 = 32893;
      updated = SHFormatResMessageArgAlloc((int)g_hinst, v11, (LPWSTR)&v22, (int)v28);
      if ( updated < 0 )
        goto LABEL_27;
      v23 = 0;
      LOBYTE(v29) = 5;
      v12 = *(_DWORD *)(v6 + 72) - 1;
      hMem = 0;
      v13 = v12 - 1;
      if ( !v13 )
        goto LABEL_23;
      v14 = v13 - 1;
      if ( !v14 )
      {
        hMem = (HLOCAL)32976;
        goto LABEL_24;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        hMem = (HLOCAL)32977;
        goto LABEL_24;
      }
      if ( v15 == 4 )
LABEL_23:
        hMem = (HLOCAL)32978;
LABEL_24:
      v16 = v22;
      LocalFree(0);
      updated = SHFormatResMessageArgAlloc((int)g_hinst, (int)hMem, (LPWSTR)&v23, (int)v16);
      if ( updated >= 0 )
        updated = COperationStatusTile::_UpdateSummary((OperationTileElement **)v6, (unsigned __int16 *)v23);
      LOBYTE(v29) = 6;
      LocalFree(v23);
LABEL_27:
      v29 = 7;
      LocalFree(v22);
      return updated;
    }
  }
  v17 = *(_DWORD *)(this + 388);
  v18 = 0;
  if ( v17 <= 0x3E8 )
  {
    if ( v17 )
    {
      this = 10;
      v18 = v17 / 0xA;
    }
  }
  else
  {
    v18 = 100;
  }
  updated = HRLoadString(0x80B0u, (WCHAR *)&v26, this, v20, v21);
  if ( updated >= 0 )
  {
    updated = StringCchPrintfW((va_list)v18, v25, 260, (const unsigned __int16 *)&v26, v18);
    if ( updated >= 0 )
      return COperationStatusTile::_UpdateSummary((OperationTileElement **)v6, v25);
  }
  return updated;
}
