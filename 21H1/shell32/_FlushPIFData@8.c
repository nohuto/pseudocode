/*
 * XREFs of _FlushPIFData@8 @ 0x69A178AB
 * Callers:
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 *     _PifMgr_CloseProperties@8 @ 0x69A18440 (_PifMgr_CloseProperties@8.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetPIFData@8 @ 0x69A17D8C (_GetPIFData@8.c)
 *     _PifMgr_CloseProperties@8 @ 0x69A18440 (_PifMgr_CloseProperties@8.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _ValidPropHandle@4 @ 0x69A1944E (_ValidPropHandle@4.c)
 */

int __fastcall FlushPIFData(int a1, int a2)
{
  int v3; // edi
  int v4; // ecx
  UINT ProfileIntW; // eax
  HANDLE v7; // ebx
  UINT v8; // ebx
  HANDLE FileW; // eax
  int valid; // eax
  size_t v11; // [esp+0h] [ebp-20h]
  const wchar_t *v12; // [esp+8h] [ebp-18h]
  int v13; // [esp+10h] [ebp-10h]
  DWORD NumberOfBytesWritten; // [esp+18h] [ebp-8h] BYREF

  v3 = 0;
  v13 = 0;
  v4 = *(_DWORD *)(a1 + 16);
  if ( (v4 & 0x8001) != 1 )
    return 1;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 16) = v4 & 0xFFFFFDFE;
    return GetPIFData(a1);
  }
  if ( (v4 & 0x200) == 0 && *(_DWORD *)(a1 + 28) )
  {
    ++*(_DWORD *)(a1 + 24);
    if ( (v4 & 0x20) != 0 )
    {
      ProfileIntW = GetProfileIntW(L"PIF", (LPCWSTR)(a1 + 2 * (*(_DWORD *)(a1 + 580) + 294)), -1);
      *(_DWORD *)(a1 + 32) = ProfileIntW;
      if ( ProfileIntW == -1 )
      {
        v7 = PifMgr_OpenProperties((PCWSTR)(a1 + 60), 0, 0, 1u);
        if ( v7 )
        {
          *(_DWORD *)(a1 + 16) &= 0xFFFFFF9F;
          *(_DWORD *)(a1 + 16) |= *((_DWORD *)v7 + 4) & 0x60;
          StringCchCopyW((STRSAFE_LPWSTR)v7 + 30, v11, v12);
          if ( PifMgr_SetProperties(v7, 0, *(const void **)(a1 + 28), *(_DWORD *)(a1 + 20), 1u) == *(_DWORD *)(a1 + 20) )
          {
            *(_DWORD *)(a1 + 16) &= 0xFFFFFFFA;
            v13 = 1;
          }
          PifMgr_CloseProperties(v7, 0);
        }
      }
      goto LABEL_31;
    }
    v8 = SetErrorMode(1u);
    FileW = CreateFileW((LPCWSTR)(a1 + 60), 0xC0000000, 3u, 0, 4u, 0x80u, 0);
    *(_DWORD *)(a1 + 52) = FileW;
    if ( FileW != (HANDLE)-1 && GetLastError() != 80 )
    {
      if ( *(char *)(a1 + 16) >= 0 )
        SetFilePointer(*(HANDLE *)(a1 + 52), 0, 0, 0);
      if ( *(_DWORD *)(a1 + 52) == -1 )
      {
LABEL_30:
        SetErrorMode(v8);
LABEL_31:
        --*(_DWORD *)(a1 + 24);
        return v13;
      }
      *(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 16) & 0xFFFFCF7B | 0x80;
    }
    if ( *(_DWORD *)(a1 + 52) != -1 )
    {
      WriteFile(*(HANDLE *)(a1 + 52), *(LPCVOID *)(a1 + 28), *(_DWORD *)(a1 + 20), &NumberOfBytesWritten, 0);
      if ( (*(_BYTE *)(a1 + 16) & 4) != 0 )
        WriteFile(*(HANDLE *)(a1 + 52), *(LPCVOID *)(a1 + 28), 0, &NumberOfBytesWritten, 0);
      CloseHandle(*(HANDLE *)(a1 + 52));
      *(_DWORD *)(a1 + 52) = -1;
      *(_DWORD *)(a1 + 16) &= 0xFFFFFFFA;
      v13 = 1;
      while ( 1 )
      {
        if ( v3 )
        {
          valid = ValidPropHandle(v3);
          if ( !valid )
            goto LABEL_30;
          v3 = *(_DWORD *)(valid + 4);
        }
        else
        {
          v3 = g_pplHead;
        }
        if ( !v3 )
          break;
        if ( !lstrcmpiW((LPCWSTR)(a1 + 60), (LPCWSTR)(v3 + 60)) && v3 != a1 )
          *(_DWORD *)(v3 + 16) |= 0x200u;
      }
    }
    goto LABEL_30;
  }
  return 0;
}
