/*
 * XREFs of _InitProperties@8 @ 0x69A18063
 * Callers:
 *     _GetPIFData@8 @ 0x69A17D8C (_GetPIFData@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _AddGroupData@16 @ 0x69A177E6 (_AddGroupData@16.c)
 *     _GetGroupData@16 @ 0x69A17AC7 (_GetGroupData@16.c)
 *     _GetINIData@0 @ 0x69A17C4B (_GetINIData@0.c)
 *     _ResizePIFData@8 @ 0x69A1929C (_ResizePIFData@8.c)
 *     _PifMgr_WCtoMBPath@12 @ 0x69A1A3F5 (_PifMgr_WCtoMBPath@12.c)
 *     _lstrcpyncharA@16 @ 0x69A1AA02 (_lstrcpyncharA@16.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall InitProperties(int this)
{
  int v1; // ebx
  int result; // eax
  __int16 v4; // ax
  _WORD *GroupData; // eax
  __int16 v6; // cx
  __int16 v7; // ax
  const char *v8; // esi
  size_t v9; // [esp-4h] [ebp-12Ch]
  size_t v10; // [esp+0h] [ebp-128h]
  size_t v11; // [esp+0h] [ebp-128h]
  int v12; // [esp+4h] [ebp-124h] OVERLAPPED
  const char *v13; // [esp+8h] [ebp-120h]
  const char *v14; // [esp+8h] [ebp-120h]
  STRSAFE_LPCSTR v15; // [esp+8h] [ebp-120h]
  char v16; // [esp+10h] [ebp-118h]
  unsigned int v17; // [esp+14h] [ebp-114h]
  CHAR pszDest[268]; // [esp+18h] [ebp-110h] BYREF

  v1 = 0;
  v16 = 0;
  GetINIData();
  result = ResizePIFData(this, 369);
  if ( result != -1 )
  {
    LODWORD(v9) = *(_DWORD *)(this + 20);
    memset(*(void **)(this + 28), 0, v9);
    v17 = *(_DWORD *)(this + 28);
    *(_BYTE *)(v17 + 1) = 120;
    PifMgr_WCtoMBPath((LPCWSTR)(this + 588), pszDest, 260);
    lstrcpyncharA(v17 + 2, &pszDest[*(_DWORD *)(this + 580)], 30, 46);
    CharToOemBuffA((LPCSTR)(v17 + 2), (LPSTR)(v17 + 2), 0x1Eu);
    *(_WORD *)(v17 + 34) = word_69D42E78;
    *(_WORD *)(v17 + 32) = GetProfileIntW(L"PIF", L"MEMORY", (unsigned __int16)word_69D42E7A);
    StringCchCopyA(pszDest, *(size_t *)(&v12 - 1), v13);
    CharToOemBuffA((LPCSTR)(v17 + 36), (LPSTR)(v17 + 36), 0x3Fu);
    *(_BYTE *)(v17 + 99) = 0;
    if ( !lstrcmpiW((LPCWSTR)(this + 2 * (*(_DWORD *)(this + 580) + 294)), &szComspec) )
      *(_BYTE *)(v17 + 99) = 16;
    *(_WORD *)(v17 + 237) = 7;
    *(_BYTE *)(v17 + 230) = 1;
    *(_WORD *)(v17 + 232) = 6655;
    *(_BYTE *)(v17 + 234) = 80;
    if ( !GetProfileIntW(L"PIF", L"COMPATIBLE", 1) )
    {
      *(_BYTE *)(v17 + 99) = 16;
      v16 = 0x80;
      *(_BYTE *)(v17 + 367) = 0x80;
    }
    if ( *(_DWORD *)(this + 32) != -1 && *(_DWORD *)(this + 32) != 1 )
    {
      v4 = *(_WORD *)(this + 32);
      *(_WORD *)(v17 + 32) = v4;
      *(_WORD *)(v17 + 34) = v4;
    }
    if ( AddGroupData("WINDOWS 386 3.0", (_DWORD *)this, 0, v17, 0, 104) )
    {
      GroupData = (_WORD *)GetGroupData(this, "WINDOWS 386 3.0", 0, 0);
      v1 = (int)GroupData;
      if ( GroupData )
      {
        GroupData[1] = *(_WORD *)(v17 + 34);
        v6 = *(_WORD *)(v17 + 32);
        GroupData[2] = 100;
        GroupData[3] = 50;
        GroupData[5] = word_69D42E7C;
        GroupData[4] = word_69D42E7E;
        GroupData[7] = word_69D42E80;
        v7 = word_69D42E82;
        *(_WORD *)v1 = v6;
        *(_WORD *)(v1 + 12) = v7;
        *(_DWORD *)(v1 + 16) = 135170;
        if ( v16 )
          *(_DWORD *)(v1 + 16) = 135178;
        *(_DWORD *)(v1 + 20) = 31;
      }
    }
    AddEnhancedData(this, v1);
    v8 = "WINDOWS NT  3.1";
    if ( AddGroupData("WINDOWS NT  3.1", (_DWORD *)this, 0, (unsigned int)"WINDOWS NT  3.1", 0, 140) )
    {
      v8 = (const char *)GetGroupData(this, "WINDOWS NT  3.1", 0, 0);
      if ( v8 )
      {
        StringCchCopyA((STRSAFE_LPSTR)"%SystemRoot%\\SYSTEM32\\CONFIG.NT", v10, v14);
        StringCchCopyA((STRSAFE_LPSTR)"%SystemRoot%\\SYSTEM32\\AUTOEXEC.NT", v11, v15);
      }
    }
    result = AddGroupData("WINDOWS NT  4.0", (_DWORD *)this, 0, (unsigned int)v8, 0, 1674);
    *(_DWORD *)(this + 16) &= ~1u;
    --*(_DWORD *)(this + 24);
  }
  return result;
}
