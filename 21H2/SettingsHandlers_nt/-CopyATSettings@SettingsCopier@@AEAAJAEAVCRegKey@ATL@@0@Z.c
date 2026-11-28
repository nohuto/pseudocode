/*
 * XREFs of ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801DD830
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801DD4B8 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801D6B3C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z @ 0x1801DCD6C (-DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z.c)
 *     ?GetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBGKPEAGKPEAKAEAV?$CHeapPtr@EVCCRTAllocator@ATL@@@ATL@@3@Z @ 0x1801DD11C (-GetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBGKPEAGKPEAKAEAV-$CHeapPtr@EVCCRTAllocator@ATL@.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801DDE8C (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SettingsCopier::CopyATSettings(SettingsCopier *this, HKEY *a2, HKEY *a3)
{
  HKEY *v4; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // r12
  DWORD v9; // r15d
  int RegKeyValue; // eax
  int v11; // edi
  GUID **v12; // rbx
  GUID *v13; // rdx
  __int64 v14; // r8
  const WCHAR *v15; // rdi
  HKEY v16; // r14
  LSTATUS v17; // eax
  BYTE *v18; // rbx
  signed int v19; // r9d
  LSTATUS v20; // eax
  LSTATUS v21; // edi
  __int64 v22; // rcx
  USHORT v23; // dx
  int v24; // r9d
  DWORD dwOptions; // [rsp+28h] [rbp-E0h]
  HKEY v26; // [rsp+58h] [rbp-B0h] BYREF
  DWORD Type; // [rsp+60h] [rbp-A8h] BYREF
  DWORD cchValueName[3]; // [rsp+64h] [rbp-A4h] BYREF
  void *Block; // [rsp+70h] [rbp-98h] BYREF
  DWORD dwDisposition[2]; // [rsp+78h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-88h] BYREF
  struct ATL::CRegKey *v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  __int64 v36; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  __int64 v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  WCHAR ValueName[264]; // [rsp+C8h] [rbp-40h] BYREF

  v33 = -2LL;
  v4 = a2;
  v32 = (struct ATL::CRegKey *)a2;
  if ( (int)SettingsCopier::DeleteATSettings(a3) < 0 )
    return 2147500037LL;
  v7 = *(_QWORD **)ATManager::GetAccommodations(*(_QWORD *)this);
  if ( !v7 )
    return 0LL;
  do
  {
    v8 = v7[2];
    v7 = (_QWORD *)*v7;
    if ( !*(_DWORD *)(v8 + 68) )
      continue;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v9 = 0;
    while ( 1 )
    {
      cchValueName[1] = 0;
      cchValueName[0] = 0;
      Block = 0LL;
      RegKeyValue = SettingsCopier::GetRegKeyValue(
                      *v4,
                      *(LPCWSTR *)v8,
                      v9,
                      ValueName,
                      dwOptions,
                      &cchValueName[1],
                      &Block,
                      cchValueName);
      v11 = RegKeyValue;
      if ( RegKeyValue == 1 )
      {
        v22 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) == 0 )
        {
          goto LABEL_50;
        }
        v23 = 10;
        v24 = 1;
        goto LABEL_49;
      }
      if ( RegKeyValue < 0 )
      {
        v22 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
          goto LABEL_50;
        v23 = 11;
        v24 = RegKeyValue;
LABEL_49:
        WPP_SF_d(*(_QWORD *)(v22 + 16), v23, &WPP_2bc62a586b5233d54ad1311c3dcae71d_Traceguids, v24);
LABEL_50:
        free(Block);
        goto LABEL_51;
      }
      if ( !CATUtils::IsInteractiveUser() )
      {
        v12 = (GUID **)off_18027E030;
        while ( 1 )
        {
          v13 = *v12;
          v14 = -1LL;
          do
            ++v14;
          while ( *((_WORD *)&v13->Data1 + v14) );
          if ( !(unsigned int)_o__wcsnicmp(ValueName, v13, v14 + 1) )
            break;
          if ( ++v12 == &`COperator::_GetEntries'::`2'::_entries )
            goto LABEL_14;
        }
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        {
          WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_2bc62a586b5233d54ad1311c3dcae71d_Traceguids, v11);
        }
        free(Block);
        goto LABEL_36;
      }
LABEL_14:
      v15 = *(const WCHAR **)v8;
      v16 = *a3;
      hKey = 0LL;
      v26 = 0LL;
      dwDisposition[0] = 0;
      Type = 0;
      dwDisposition[1] = 0;
      v17 = RegCreateKeyExW(v16, v15, 0, 0LL, 1u, 0x2001Fu, 0LL, &hKey, dwDisposition);
      v18 = (BYTE *)Block;
      if ( v17 )
      {
        v19 = (unsigned __int16)v17 | 0x80070000;
        goto LABEL_16;
      }
      RegCloseKey(hKey);
      v17 = RegOpenKeyExW(v16, v15, 8u, 0x2001Fu, &v26);
      if ( v17 )
      {
        v19 = (unsigned __int16)v17 | 0x80070000;
LABEL_16:
        if ( v17 <= 0 )
          v19 = v17;
        goto LABEL_34;
      }
      v20 = RegQueryValueExW(v26, L"SymbolicLinkValue", 0LL, &Type, 0LL, &dwDisposition[1]);
      v21 = v20;
      if ( v20 )
      {
        if ( v20 != 2 )
        {
          RegCloseKey(v26);
LABEL_28:
          v19 = (unsigned __int16)v21 | 0x80070000;
          if ( v21 <= 0 )
            v19 = v21;
          goto LABEL_34;
        }
        goto LABEL_32;
      }
      if ( Type == 6 )
        break;
LABEL_32:
      v21 = RegSetValueExW(v26, ValueName, 0, cchValueName[1], v18, cchValueName[0]);
      RegCloseKey(v26);
      if ( v21 )
        goto LABEL_28;
      v19 = 0;
LABEL_34:
      if ( v19 < 0 )
        goto LABEL_39;
      free(v18);
LABEL_36:
      if ( ++v9 > 0x64 )
        goto LABEL_51;
      v4 = (HKEY *)v32;
    }
    RegCloseKey(v26);
    v19 = -2147023432;
LABEL_39:
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xDu, &WPP_2bc62a586b5233d54ad1311c3dcae71d_Traceguids, v19);
    free(v18);
LABEL_51:
    v4 = (HKEY *)v32;
  }
  while ( v7 );
  return 0LL;
}
