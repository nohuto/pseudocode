/*
 * XREFs of _AddEnhancedData@8 @ 0x69A175BD
 * Callers:
 *     _InitProperties@8 @ 0x69A18063 (_InitProperties@8.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _GetEnvData@20 @ 0x69A12B00 (_GetEnvData@20.c)
 *     _GetFntData@20 @ 0x69A12B60 (_GetFntData@20.c)
 *     _GetKbdData@20 @ 0x69A12DB0 (_GetKbdData@20.c)
 *     _GetMseData@20 @ 0x69A12F70 (_GetMseData@20.c)
 *     _GetPrgData@20 @ 0x69A13670 (_GetPrgData@20.c)
 *     _GetTskData@20 @ 0x69A138B0 (_GetTskData@20.c)
 *     _GetVidData@20 @ 0x69A13920 (_GetVidData@20.c)
 *     _GetWinData@20 @ 0x69A139A0 (_GetWinData@20.c)
 *     _AddGroupData@16 @ 0x69A177E6 (_AddGroupData@16.c)
 *     _GetGroupData@16 @ 0x69A17AC7 (_GetGroupData@16.c)
 */

int __fastcall AddEnhancedData(int a1, int a2)
{
  int GroupData; // ebx
  int v4; // esi
  size_t v6; // [esp-1Ch] [ebp-3DCh]
  size_t v7; // [esp-10h] [ebp-3D0h]
  _BYTE v8[12]; // [esp-4h] [ebp-3C4h]
  size_t v9; // [esp+0h] [ebp-3C0h]
  const char *v10; // [esp+8h] [ebp-3B8h]
  STRSAFE_LPCSTR v11; // [esp+8h] [ebp-3B8h]
  _DWORD v12[4]; // [esp+Ch] [ebp-3B4h] BYREF
  __int16 v13; // [esp+1Ch] [ebp-3A4h]
  _DWORD v14[3]; // [esp+20h] [ebp-3A0h] BYREF
  __int16 v15; // [esp+2Ch] [ebp-394h]
  _DWORD v16[3]; // [esp+30h] [ebp-390h] BYREF
  int v17[4]; // [esp+3Ch] [ebp-384h] BYREF
  int v18; // [esp+4Ch] [ebp-374h] BYREF
  char v19[228]; // [esp+50h] [ebp-370h] BYREF
  char v20[80]; // [esp+134h] [ebp-28Ch] BYREF
  __int16 v21; // [esp+184h] [ebp-23Ch]
  int v22; // [esp+186h] [ebp-23Ah]
  int v23; // [esp+18Ah] [ebp-236h]
  char pszDest[346]; // [esp+18Eh] [ebp-232h] BYREF
  CHAR v25[88]; // [esp+2E8h] [ebp-D8h] BYREF
  _WORD v26[42]; // [esp+340h] [ebp-80h] BYREF
  _WORD v27[18]; // [esp+394h] [ebp-2Ch] BYREF
  __int16 v28; // [esp+3B8h] [ebp-8h]

  *(_DWORD *)v8 = 658;
  GroupData = 0;
  v18 = a1;
  memset(v19, 0, *(size_t *)v8);
  LODWORD(v7) = 78;
  memset(v26, 0, v7);
  memset(v27, 0, sizeof(v27));
  LODWORD(v6) = 88;
  v28 = 0;
  memset(v25, 0, v6);
  memset(&v17[1], 0, 12);
  v17[0] = a2;
  v4 = v18;
  GetPrgData(v18, v18, v17, (int)v19, 0x292u, 0);
  GetTskData(v4, v17, (int)v14, 0xEu, 0);
  GetVidData(v4, v17, v16, 0xCu, 0);
  GetKbdData(v4, v17, (int)v12, 0x12u, 0);
  GetMseData(v4, (int)v17, &v18, 4u, 0);
  GetFntData((int)&v18, v4, (int)v17, v26, 0x4Eu, 0);
  GetWinData(v4, (int)v17, v27, 0x26u, 0);
  GetEnvData(v4, (int)v17, v25, 0x58uLL);
  if ( AddGroupData(v4, "WINDOWS VMM 4.0", 0, 428) )
  {
    GroupData = GetGroupData(v4, "WINDOWS VMM 4.0", 0, 0);
    if ( GroupData )
    {
      *(_DWORD *)GroupData = v22;
      *(_DWORD *)(GroupData + 4) = v23;
      StringCchCopyA(pszDest, *(size_t *)&v8[4], v10);
      StringCchCopyA(v20, v9, v11);
      *(_WORD *)(GroupData + 168) = v21;
      *(_DWORD *)(GroupData + 170) = v14[0];
      *(_DWORD *)(GroupData + 174) = v14[1];
      *(_DWORD *)(GroupData + 214) = v18;
      *(_DWORD *)(GroupData + 178) = v14[2];
      *(_WORD *)(GroupData + 182) = v15;
      *(_DWORD *)(GroupData + 184) = v16[0];
      *(_DWORD *)(GroupData + 188) = v16[1];
      *(_DWORD *)(GroupData + 192) = v16[2];
      *(_DWORD *)(GroupData + 196) = v12[0];
      *(_DWORD *)(GroupData + 200) = v12[1];
      *(_DWORD *)(GroupData + 204) = v12[2];
      *(_DWORD *)(GroupData + 208) = v12[3];
      *(_WORD *)(GroupData + 212) = v13;
      qmemcpy((void *)(GroupData + 222), v26, 0x4Cu);
      *(_WORD *)(GroupData + 298) = v26[38];
      qmemcpy((void *)(GroupData + 300), v27, 0x24u);
      *(_WORD *)(GroupData + 336) = v28;
      qmemcpy((void *)(GroupData + 338), v25, 0x58u);
      *(_WORD *)(GroupData + 426) = 1;
    }
  }
  return GroupData;
}
