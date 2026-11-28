/*
 * XREFs of ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D8E40
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803D94A0 (-ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800EAB58 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall GetPidlFromCanonicalName(char *a1, struct _ITEMID_CHILD **a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  int v10; // eax
  int v11; // ebx
  LSTATUS DWORD; // eax
  unsigned int v13; // ecx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD SubKey[9]; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+D8h] [rbp-30h]
  wchar_t v19; // [rsp+DCh] [rbp-2Ch]
  _BYTE v20[378]; // [rsp+DEh] [rbp-2Ah] BYREF
  unsigned __int16 v21[264]; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 v22[264]; // [rsp+468h] [rbp+360h] BYREF
  unsigned __int16 v23[512]; // [rsp+678h] [rbp+570h] BYREF

  *a2 = 0LL;
  v4 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  v5 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[1] = v4;
  v6 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[2] = v5;
  v7 = *(_OWORD *)L"ntVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[3] = v6;
  v8 = *(_OWORD *)L"n\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[4] = v7;
  v9 = *(_OWORD *)L"er\\ControlPanel\\NameSpace\\";
  SubKey[5] = v8;
  SubKey[6] = v9;
  SubKey[7] = *(_OWORD *)L"olPanel\\NameSpace\\";
  v10 = *(_DWORD *)L"e\\";
  SubKey[8] = *(_OWORD *)L"NameSpace\\";
  v18 = v10;
  v19 = aSoftwareMicros_185[74];
  memset_0(v20, 0, 0x172uLL);
  v11 = StringCchCatW((unsigned __int16 *)SubKey, 260LL, a1);
  if ( v11 >= 0 )
  {
    v11 = -2147467259;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)SubKey, 0, 0x20019u, &hKey) )
    {
      v16 = 0;
      if ( SHRegGetStringEx(hKey, 0LL, L"Module", 2u, v22, 0x104u) >= 0 )
      {
        DWORD = SHRegGetDWORD(hKey, 0LL, L"IconIndex", &v16);
        v13 = v16;
        if ( DWORD < 0 )
          v13 = 0;
        v16 = v13;
        if ( SHRegGetStringEx(hKey, 0LL, L"Name", 2u, v21, 0x104u) < 0 )
          v21[0] = 0;
        if ( SHRegGetStringEx(hKey, 0LL, L"Info", 2u, v23, 0x200u) < 0 )
          v23[0] = 0;
        v11 = IDControlCreate(v22, -v16, v21, v23, 0, a2);
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v11;
}
