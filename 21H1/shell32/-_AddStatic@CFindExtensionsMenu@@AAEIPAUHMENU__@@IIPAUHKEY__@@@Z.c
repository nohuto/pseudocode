/*
 * XREFs of ?_AddStatic@CFindExtensionsMenu@@AAEIPAUHMENU__@@IIPAUHKEY__@@@Z @ 0x69A0DD6D
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QAE_NPAUHMENU__@@II@Z @ 0x69AD6CF8 (-Initialize@CFindExtensionsMenu@@QAE_NPAUHMENU__@@II@Z.c)
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?SHLoadLegacyRegUIStringW@@YGJPAUHKEY__@@PBGPAGI@Z @ 0x69AD6E75 (-SHLoadLegacyRegUIStringW@@YGJPAUHKEY__@@PBGPAGI@Z.c)
 *     ?Static_ExtractIcon@@YGHPAUHKEY__@@@Z @ 0x69AD6EEB (-Static_ExtractIcon@@YGHPAUHKEY__@@@Z.c)
 */

UINT __thiscall CFindExtensionsMenu::_AddStatic(CFindExtensionsMenu *this, HMENU a2, UINT a3, UINT a4, HKEY hKey)
{
  UINT v5; // ebx
  struct _DSA *v6; // edi
  int v7; // esi
  int v8; // esi
  const unsigned __int16 *v9; // ecx
  int v10; // esi
  UINT v11; // eax
  DWORD v13; // [esp-Ch] [ebp-8FCh]
  size_t v14; // [esp-4h] [ebp-8F4h]
  int i; // [esp-4h] [ebp-8F4h]
  size_t v16; // [esp-4h] [ebp-8F4h]
  unsigned int v17; // [esp+4h] [ebp-8ECh]
  int StackCookie; // [esp+Ch] [ebp-8E4h]
  int StackCookie_4; // [esp+10h] [ebp-8E0h]
  BOOL item; // [esp+14h] [ebp-8DCh]
  struct _DSA *v21; // [esp+1Ch] [ebp-8D4h]
  BOOL v22; // [esp+20h] [ebp-8D0h]
  HKEY v24; // [esp+28h] [ebp-8C8h] BYREF
  HKEY v25; // [esp+2Ch] [ebp-8C4h] BYREF
  HKEY phkResult; // [esp+30h] [ebp-8C0h] BYREF
  MENUITEMINFOW mi; // [esp+34h] [ebp-8BCh] BYREF
  int v28; // [esp+74h] [ebp-87Ch]
  CLSID Buf1; // [esp+78h] [ebp-878h] BYREF
  WCHAR v30[32]; // [esp+88h] [ebp-868h] BYREF
  WCHAR SubKey[260]; // [esp+C8h] [ebp-828h] BYREF
  WCHAR psz[260]; // [esp+2D0h] [ebp-620h] BYREF
  WCHAR pvData[260]; // [esp+4D8h] [ebp-418h] BYREF
  HKEY__ v34; // [esp+6E0h] [ebp-210h] BYREF

  v5 = a3;
  if ( a3 > a4 )
    return v5;
  v6 = DSA_Create(36, 1);
  v21 = v6;
  if ( !v6 )
    return v5;
  if ( RegOpenKeyExW(hKey, L"Static", 0, 0x2000000u, &phkResult) )
    goto LABEL_35;
  item = 0;
  v7 = 0;
  v13 = 0;
LABEL_33:
  StackCookie_4 = v7;
  if ( !RegEnumKeyW(phkResult, v13, SubKey, 0x104u) )
  {
    if ( RegOpenKeyExW(phkResult, SubKey, 0, 0x2000000u, &v25) )
      goto LABEL_32;
    v22 = StrCmpICW(SubKey, L"WebSearch") == 0;
    if ( SHRegGetStringEx(0, v25, 0, 2u, psz, 0x104u, (unsigned __int16 *)HIDWORD(v14), v17) < 0 )
      goto LABEL_31;
    v8 = 0;
    for ( i = 0; ; i = v8 )
    {
      StackCookie = v8;
      StringCchPrintfW((va_list)v6, v30, 32, L"%d", i);
      if ( RegOpenKeyExW(v25, v30, 0, 0x2000000u, &v24) )
      {
LABEL_30:
        v7 = StackCookie_4;
LABEL_31:
        RegCloseKey(v25);
LABEL_32:
        v13 = ++v7;
        goto LABEL_33;
      }
      if ( SHLoadLegacyRegUIStringW(&v34, v9, (unsigned __int16 *)HIDWORD(v14), v17) < 0 )
        goto LABEL_27;
      SHCLSIDFromString(psz, (CLSID *)&mi.hbmpItem);
      v28 = v8;
      if ( SHRegGetStringEx(L"SearchGUID", v24, 0, 2u, pvData, 0x104u, (unsigned __int16 *)HIDWORD(v14), v17) < 0 )
      {
        memset(&Buf1, 0, sizeof(Buf1));
        v6 = v21;
      }
      else
      {
        SHCLSIDFromString(pvData, &Buf1);
      }
      LODWORD(v16) = 16;
      if ( memcmp(&Buf1, SRCID_SFindComputer, v16)
        || SHRestrictionLookup(
             1073741858,
             0,
             &dword_69803420,
             &g_rgRestrictionItemValues,
             156,
             &g_lRestrictionsVersionNumber) )
      {
        LODWORD(v14) = 16;
        v10 = 0;
        if ( memcmp(&Buf1, &_GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13, v14)
          || (v10 = 1,
              !SHRestrictionLookup(
                 128,
                 0,
                 &dword_69803420,
                 &g_rgRestrictionItemValues,
                 156,
                 &g_lRestrictionsVersionNumber)) )
        {
          LODWORD(v14) = 16;
          if ( memcmp(&Buf1, SRCID_SFindPrinter, v14) )
          {
            if ( g_pfn_DSA_InsertItem(v6, 0x7FFFFFFF, &mi.hbmpItem) != -1 )
            {
              LODWORD(v14) = 48;
              memset(&mi, 0, v14);
              mi.fType = 0;
              mi.cbSize = 48;
              mi.fMask = 354;
              mi.wID = v5;
              mi.dwItemData = __PAIR64__(&v34, Static_ExtractIcon((HKEY)HIDWORD(v14)));
              if ( item || !v10 )
              {
                v11 = 0x7FFFFFFF;
                if ( v22 )
                  v11 = item;
                InsertMenuItemW(a2, v11, 1, &mi);
              }
              else
              {
                item = InsertMenuItemW(a2, 0, 1, &mi);
              }
              if ( ++v5 > a4 )
                goto LABEL_30;
            }
            v8 = StackCookie;
LABEL_27:
            RegCloseKey(v24);
            goto LABEL_29;
          }
        }
        v8 = StackCookie;
      }
LABEL_29:
      ++v8;
    }
  }
  RegCloseKey(phkResult);
LABEL_35:
  *((_DWORD *)this + 4) = v6;
  return v5;
}
