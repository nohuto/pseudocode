/*
 * XREFs of ?GetPidlFromCanonicalName@@YGJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BA9BCB
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BAA0A0 (-ParseDisplayName@CControlPanelFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATI.c)
 * Callees:
 *     ?IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6C47 (-IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __fastcall GetPidlFromCanonicalName(unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v3; // esi
  const unsigned __int16 *v4; // ecx
  size_t v6; // [esp-4h] [ebp-A38h]
  unsigned int v7; // [esp+0h] [ebp-A34h]
  unsigned __int16 *v8; // [esp+0h] [ebp-A34h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-A34h]
  unsigned __int16 *v10; // [esp+0h] [ebp-A34h]
  unsigned __int16 *v11; // [esp+0h] [ebp-A34h]
  bool v12; // [esp+0h] [ebp-A34h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-A30h]
  unsigned int v14; // [esp+4h] [ebp-A30h]
  unsigned int *v15; // [esp+4h] [ebp-A30h]
  unsigned int v16; // [esp+4h] [ebp-A30h]
  unsigned int v17; // [esp+4h] [ebp-A30h]
  struct _ITEMID_CHILD **v18; // [esp+4h] [ebp-A30h]
  HKEY phkResult; // [esp+10h] [ebp-A24h] BYREF
  int pvData; // [esp+14h] [ebp-A20h] BYREF
  _WORD v22[512]; // [esp+18h] [ebp-A1Ch] BYREF
  _WORD v23[260]; // [esp+418h] [ebp-61Ch] BYREF
  unsigned __int16 v24[260]; // [esp+620h] [ebp-414h] BYREF
  WCHAR SubKey[260]; // [esp+828h] [ebp-20Ch] BYREF

  *(_DWORD *)a2 = 0;
  qmemcpy(SubKey, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\", 0x94u);
  LODWORD(v6) = 370;
  SubKey[74] = aSoftwareMicros_181[74];
  memset(&SubKey[75], 0, v6);
  v3 = StringCchCatW(260, SubKey, a1, v7, v13);
  if ( v3 >= 0 )
  {
    v3 = -2147467259;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult) )
    {
      pvData = 0;
      if ( SHRegGetStringEx(0, phkResult, (const WCHAR *)&stru_6988AE94, 2u, v23, 0x104u, v8, v14) >= 0 )
      {
        if ( SHRegGetDWORD(0, phkResult, (const WCHAR *)&stru_6987806C, &pvData, v9, v15) < 0 )
          pvData = 0;
        if ( SHRegGetStringEx(0, phkResult, L"Name", 2u, v24, 0x104u, v10, v16) < 0 )
          v24[0] = 0;
        if ( SHRegGetStringEx(0, phkResult, (const WCHAR *)&stru_6988ADD4, 2u, v22, 0x200u, v11, v17) < 0 )
          v22[0] = 0;
        v3 = IDControlCreate((int)v23, v24, (int)v22, v4, a2, v12, v18);
      }
      RegCloseKey(phkResult);
    }
  }
  return v3;
}
