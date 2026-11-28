/*
 * XREFs of sub_1801F363C @ 0x1801F363C
 * Callers:
 *     sub_1801F9880 @ 0x1801F9880 (sub_1801F9880.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F23E4 @ 0x1801F23E4 (sub_1801F23E4.c)
 *     sub_1801F5AB0 @ 0x1801F5AB0 (sub_1801F5AB0.c)
 *     sub_1801F7C3C @ 0x1801F7C3C (sub_1801F7C3C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F363C(unsigned int a1, const WCHAR *a2, WCHAR *a3)
{
  unsigned int v5; // ebx
  const WCHAR *FileNameW; // rax
  int v7; // r15d
  unsigned int v8; // r12d
  int v9; // r14d
  unsigned int v10; // esi
  void *pvData; // [rsp+20h] [rbp-E0h]
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v14[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[44]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[290]; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR String2[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+6D0h] [rbp+5D0h] BYREF

  *a3 = 0;
  v5 = 0;
  FileNameW = PathFindFileNameW(a2);
  if ( PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
         FileNameW) < 0 )
    return v5;
  v7 = 0;
  pszPath[0] = 0;
  if ( (int)SHGetFolderPathEx_0(&stru_180677550, 0x8000LL, 0LL, a3, 260) >= 0 )
  {
    sub_180092E30(pszPath, 260LL, (__int64)a3);
    PathCchRemoveFileSpec(pszPath, 0x104uLL);
    v5 = sub_1801F7C3C(a3);
  }
  v8 = v5;
  if ( v5 )
    goto LABEL_31;
  if ( !(unsigned int)sub_1801F5AB0(a1, a3) || (v5 = sub_1801F7C3C(a3)) == 0 )
  {
    pcbData = 520;
    if ( SHGetValueW(HKEY_CURRENT_USER, pszPathOut, L"StagingPath", 0LL, a3, &pcbData) || (v5 = sub_1801F7C3C(a3)) == 0 )
    {
      if ( pszPath[0] )
      {
        *(_QWORD *)v14 = 0LL;
        if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, &unk_180627D58, v14) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _BYTE *))(**(_QWORD **)v14 + 32LL))(
                 *(_QWORD *)v14,
                 pszPath,
                 v15);
          if ( !v9 )
          {
            while ( 1 )
            {
              if ( v5 )
                goto LABEL_23;
              if ( (v15[0] & 0x10) == 0
                || CompareStringOrdinal(String1, -1, L".", -1, 1) == 2
                || CompareStringOrdinal(String1, -1, L"..", -1, 1) == 2
                || PathCchCombine(String2, 0x104uLL, pszPath, String1) < 0
                || !(unsigned int)sub_1801F7C3C(String2) )
              {
                goto LABEL_21;
              }
              if ( (int)sub_180092E30(a3, 260LL, (__int64)String2) < 0 )
                break;
              v5 = 1;
LABEL_22:
              if ( v9 )
                goto LABEL_23;
            }
            v5 = 0;
LABEL_21:
            v9 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v14 + 56LL))(*(_QWORD *)v14, v15);
            goto LABEL_22;
          }
        }
LABEL_23:
        sub_1800056F0((__int64 *)v14);
      }
    }
  }
  if ( v5 || !pszPath[0] )
    goto LABEL_31;
  pcbData = 1;
  v14[0] = 4;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
    L"NextStagingPathIndex",
    0LL,
    &pcbData,
    v14);
  v10 = 0;
  while ( 1 )
  {
    LODWORD(pvData) = pcbData;
    if ( (int)sub_180093F10((char *)a3, 260LL, (const char *)L"%s\\Burn%d", pszPath, pvData) >= 0 )
      break;
LABEL_30:
    if ( v10 >= 0x32 )
      goto LABEL_31;
  }
  if ( GetFileAttributesW(a3) != -1 )
  {
    ++pcbData;
    ++v10;
    goto LABEL_30;
  }
  if ( !SHCORE_290(0LL, a3, 0LL) )
  {
    v5 = 1;
    ++pcbData;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
      L"NextStagingPathIndex",
      4u,
      &pcbData,
      4u);
    v7 = 1;
    goto LABEL_32;
  }
LABEL_31:
  if ( v8 )
  {
LABEL_32:
    SetFileAttributesW(a3, 3u);
    if ( v7 )
      sub_1801F23E4((__int64)a3);
  }
  return v5;
}
