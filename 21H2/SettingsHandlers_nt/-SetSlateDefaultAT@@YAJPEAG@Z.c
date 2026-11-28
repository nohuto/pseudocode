/*
 * XREFs of ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801D4F58
 * Callers:
 *     ?SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180056D90 (-SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001203C (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801D6A8C (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801D6AD4 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801D6B3C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetSlateDefaultAT(char *a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned int v6; // ebx
  LSTATUS v7; // edi
  _QWORD *v8; // rcx
  __int64 v9; // r15
  __int64 v10; // r8
  const wchar_t *v11; // rax
  __int64 v12; // r8
  int v13; // r10d
  int v14; // r9d
  char *v15; // rax
  char *v16; // r10
  int v17; // r9d
  int v18; // r8d
  signed int LastError; // eax
  const BYTE *lpData; // rcx
  __int64 v21; // rax
  struct _SECURITY_ATTRIBUTES *v22; // [rsp+38h] [rbp-D0h]
  HKEY hKey[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v24[352]; // [rsp+68h] [rbp-A0h] BYREF
  int Data; // [rsp+1E8h] [rbp+E0h] BYREF

  hKey[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( a1 && !*(_WORD *)a1 )
    return 2147942487LL;
  v6 = 0;
  memset(hKey, 0, 24);
  if ( (unsigned int)ATL::CRegKey::Create(
                       hKey,
                       HKEY_CURRENT_USER,
                       L"Control Panel\\Accessibility\\SlateLaunch\\",
                       a4,
                       0,
                       0x20006u,
                       v22,
                       0LL) )
    goto LABEL_23;
  v7 = 0;
  if ( a1 )
  {
    ATManager::ATManager((ATManager *)v24, 0);
    v8 = *(_QWORD **)ATManager::GetAccommodations(v24);
    if ( v8 )
    {
      while ( 1 )
      {
        v9 = v8[2];
        v8 = (_QWORD *)*v8;
        v10 = *(_QWORD *)(v9 + 40);
        if ( *(int *)(v10 - 16) > 0 )
        {
          v11 = L"SystemSetting";
          v12 = v10 - (_QWORD)L"SystemSetting";
          do
          {
            v13 = *(const wchar_t *)((char *)v11 + v12);
            v14 = *v11 - v13;
            if ( v14 )
              break;
            ++v11;
          }
          while ( v13 );
          if ( v14 )
          {
            v15 = *(char **)(v9 + 8);
            v16 = (char *)(a1 - v15);
            do
            {
              v17 = *(unsigned __int16 *)&v16[(_QWORD)v15];
              v18 = *(unsigned __int16 *)v15 - v17;
              if ( v18 )
                break;
              v15 += 2;
            }
            while ( v17 );
            if ( !v18 )
              break;
          }
        }
        if ( !v7 )
          v7 = 2;
        if ( !v8 )
          goto LABEL_21;
      }
      Data = 1;
      v7 = RegSetValueExW(hKey[0], L"LaunchAT", 0, 4u, (const BYTE *)&Data, 4u);
      if ( !v7 )
      {
        lpData = *(const BYTE **)v9;
        if ( !*(_QWORD *)v9 )
          ATL::AtlThrowImpl(-2147467259);
        v21 = -1LL;
        do
          ++v21;
        while ( *(_WORD *)&lpData[2 * v21] );
        v7 = RegSetValueExW(hKey[0], L"ATapp", 0, 1u, lpData, 2 * v21 + 2);
      }
    }
LABEL_21:
    ATManager::~ATManager((ATManager *)v24);
  }
  else
  {
    Data = 0;
    if ( RegSetValueExW(hKey[0], L"LaunchAT", 0, 4u, (const BYTE *)&Data, 4u) )
      goto LABEL_23;
    v7 = RegSetValueExW(hKey[0], L"ATapp", 0, 1u, (const BYTE *)&pszDefault, 2u);
  }
  if ( v7 )
  {
LABEL_23:
    LastError = GetLastError();
    v6 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v6 = LastError;
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v6;
}
