/*
 * XREFs of ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801DA2C4
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801D84F4 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x180074878 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??0ATManager@@QEAA@XZ @ 0x1801D6A40 (--0ATManager@@QEAA@XZ.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801D6AD4 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801D6B3C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     wcscmp_0 @ 0x18022BD33 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StartList::GetTempValue(
        StartList *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        DWORD cbData,
        HKEY *a6)
{
  LSTATUS v9; // eax
  HKEY *v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned __int16 *v15; // rcx
  _BYTE v16[400]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int Data; // [rsp+1F8h] [rbp+F0h] BYREF

  Data = a3;
  *a2 = 0;
  *a4 = 0;
  phkResult = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
          0,
          0x2001Fu,
          &phkResult) )
  {
    v9 = 0;
    v10 = a6;
    if ( *a6 )
      v9 = RegCloseKey(*a6);
    *v10 = phkResult;
    if ( !v9 )
    {
      ATManager::ATManager((ATManager *)v16);
      v11 = *(_QWORD **)ATManager::GetAccommodations((__int64)v16);
      while ( v11 )
      {
        v12 = v11[2];
        v11 = (_QWORD *)*v11;
        if ( wcscmp_0(*(const wchar_t **)(v12 + 40), L"SystemSetting") )
        {
          cbData = 4;
          if ( !RegQueryValueExW(*v10, *(LPCWSTR *)v12, 0LL, (LPDWORD)&phkResult, (LPBYTE)&Data, &cbData)
            && (_DWORD)phkResult == 4 )
          {
            v13 = Data;
            if ( (Data & 2) != 0 )
            {
              *((_DWORD *)this + 74) = 1;
              Data = v13 & 0xFFFFFFFD;
              cbData = v13 & 0xFFFFFFFD;
              RegSetValueExW(*v10, *(LPCWSTR *)v12, 0, 4u, (const BYTE *)&cbData, 4u);
              v14 = -1LL;
              if ( (Data & 1) != 0 )
              {
                do
                  ++v14;
                while ( a2[v14] );
                if ( v14 )
                  StringCbCatW(a2, 0x400uLL, (char *)L",");
                v15 = a2;
              }
              else
              {
                do
                  ++v14;
                while ( a4[v14] );
                if ( v14 )
                  StringCbCatW(a4, 0x400uLL, (char *)L",");
                v15 = a4;
              }
              StringCbCatW(v15, 0x400uLL, *(char **)v12);
            }
          }
        }
      }
      ATManager::~ATManager((ATManager *)v16);
    }
  }
}
