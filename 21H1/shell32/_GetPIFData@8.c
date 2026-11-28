/*
 * XREFs of _GetPIFData@8 @ 0x69A17D8C
 * Callers:
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 * Callees:
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _AddGroupData@16 @ 0x69A177E6 (_AddGroupData@16.c)
 *     _GetGroupData@16 @ 0x69A17AC7 (_GetGroupData@16.c)
 *     _GetINIData@0 @ 0x69A17C4B (_GetINIData@0.c)
 *     _InitProperties@8 @ 0x69A18063 (_InitProperties@8.c)
 *     _ResizePIFData@8 @ 0x69A1929C (_ResizePIFData@8.c)
 *     _PifMgr_WCtoMBPath@12 @ 0x69A1A3F5 (_PifMgr_WCtoMBPath@12.c)
 */

int __thiscall GetPIFData(unsigned int this)
{
  int v2; // edi
  HANDLE FileW; // eax
  DWORD *v4; // ebx
  const WCHAR *v5; // eax
  DWORD v6; // eax
  int v7; // ecx
  size_t v9; // [esp+0h] [ebp-Ch]
  size_t v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+8h] [ebp-4h]
  STRSAFE_LPCSTR v12; // [esp+8h] [ebp-4h]

  v2 = 0;
  FileW = *(HANDLE *)(this + 52);
  v4 = (DWORD *)(this + 20);
  *(_DWORD *)(this + 20) = 0;
  if ( FileW == (HANDLE)-1 )
  {
    if ( (*(_BYTE *)(this + 16) & 0x40) != 0 )
      goto LABEL_6;
    v5 = g_szDefaultPIF;
    if ( (*(_DWORD *)(this + 16) & 0x2000) == 0 )
      v5 = (const WCHAR *)(this + 60);
    FileW = CreateFileW(v5, 0xC0000000, 3u, 0, 3u, 0x80u, 0);
    *(_DWORD *)(this + 52) = FileW;
    if ( FileW == (HANDLE)-1 )
    {
LABEL_6:
      InitProperties(this);
      goto LABEL_26;
    }
  }
  v6 = SetFilePointer(FileW, 0, 0, 2u);
  if ( v6 >= 0x171 )
  {
    *(_DWORD *)(this + 16) |= 0x100u;
    if ( ResizePIFData(this, v6) == -1 )
      goto LABEL_24;
    SetFilePointer(*(HANDLE *)(this + 52), 0, 0, 0);
    if ( !ReadFile(*(HANDLE *)(this + 52), *(LPVOID *)(this + 28), *v4, v4, 0) )
      goto LABEL_24;
    *(_DWORD *)(this + 16) &= ~1u;
    if ( (*(_DWORD *)(this + 16) & 0x2000) != 0 )
    {
      WideCharToMultiByte(
        0,
        0,
        (LPCWCH)(this + 2 * (*(_DWORD *)(this + 580) + 294)),
        -1,
        (LPSTR)(*(_DWORD *)(this + 28) + 2),
        30,
        0,
        0);
      PifMgr_WCtoMBPath((LPCWSTR)(this + 588), (LPSTR)(*(_DWORD *)(this + 28) + 36), 63);
    }
    if ( !GetGroupData(this, "WINDOWS VMM 4.0", 0, 0) )
    {
      if ( (*(_BYTE *)(this + 16) & 0x40) != 0 )
        goto LABEL_23;
      GetINIData();
    }
    if ( !GetGroupData(this, "WINDOWS NT  4.0", 0, 0) )
    {
      if ( (*(_BYTE *)(this + 16) & 0x40) != 0 )
        goto LABEL_23;
      AddGroupData("WINDOWS NT  4.0", (_DWORD *)this, (unsigned int)"WINDOWS NT  4.0", this, 0, 1674);
    }
    if ( GetGroupData(this, "WINDOWS NT  3.1", 0, 0) )
    {
LABEL_22:
      v2 = 1;
      goto LABEL_23;
    }
    if ( (*(_BYTE *)(this + 16) & 0x40) == 0 )
    {
      AddGroupData("WINDOWS NT  3.1", (_DWORD *)this, (unsigned int)"WINDOWS NT  3.1", this, 0, 140);
      if ( GetGroupData(this, "WINDOWS NT  3.1", 0, 0) )
      {
        StringCchCopyA((STRSAFE_LPSTR)"%SystemRoot%\\SYSTEM32\\CONFIG.NT", v9, v11);
        StringCchCopyA((STRSAFE_LPSTR)"%SystemRoot%\\SYSTEM32\\AUTOEXEC.NT", v10, v12);
      }
      goto LABEL_22;
    }
LABEL_23:
    --*(_DWORD *)(this + 24);
LABEL_24:
    *(_DWORD *)(this + 16) &= ~0x100u;
  }
  CloseHandle(*(HANDLE *)(this + 52));
  *(_DWORD *)(this + 52) = -1;
LABEL_26:
  v7 = *(_DWORD *)(this + 16);
  if ( (v7 & 0x20) == 0 )
    *(_DWORD *)(this + 16) = v7 & 0xFFFFFFBF;
  return v2;
}
