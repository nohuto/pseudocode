/*
 * XREFs of ?_LoadDesktopOptionsState@CBackPropSheetPage@@IAEJXZ @ 0x69C94211
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IAEJXZ @ 0x69C9447E (-_LoadState@CBackPropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsNonEnumPolicySet@4 @ 0x69AE0C37 (_IsNonEnumPolicySet@4.c)
 */

int __thiscall CBackPropSheetPage::_LoadDesktopOptionsState(CBackPropSheetPage *this)
{
  CBackPropSheetPage *v1; // ebx
  int v2; // edi
  int *v3; // esi
  _DWORD *v4; // eax
  unsigned int v5; // ebx
  bool v6; // zf
  const WCHAR *v7; // ecx
  int v8; // eax
  _DWORD *v11; // [esp+10h] [ebp-420h]
  int v12; // [esp+14h] [ebp-41Ch]
  DWORD pcbData; // [esp+18h] [ebp-418h] BYREF
  WCHAR pwszKey[260]; // [esp+1Ch] [ebp-414h] BYREF
  WCHAR pszKey[260]; // [esp+224h] [ebp-20Ch] BYREF

  v1 = this;
  v2 = 0;
  v3 = (int *)((char *)this + 5376);
  do
  {
    StringCchPrintfW(
      (va_list)v2,
      pszKey,
      260,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      off_6982ABF8[v2]);
    v12 = 0;
    v4 = (_DWORD *)((char *)v1 + 48 * v2 + 5280);
    v5 = 0;
    v11 = v4;
    do
    {
      v6 = *v4 == 0;
      v7 = (&off_6982AB84)[v5];
      pcbData = (DWORD)v7;
      if ( v6 )
      {
        *((_DWORD *)this + 12 * v2 + 2 * v12 + 1319) = SHRegGetBoolValueFromHKCUHKLM(pszKey, v7, 0);
        v7 = (const WCHAR *)pcbData;
        *v11 = 0;
      }
      if ( dword_6982AB8C[v5] && v2 == 1 )
      {
        pcbData = 4;
        StringCchPrintfW(
          (va_list)1,
          pwszKey,
          260,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
          v7);
        if ( SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 0xFFFF, 0, v3, &pcbData) )
        {
          *v3 = 0;
          v8 = 0;
        }
        else
        {
          v8 = *v3;
        }
        if ( (v8 & 0x100000) != 0 )
        {
          *(v3 - 25) = 1;
          *(v3 - 13) = 1;
        }
      }
      if ( dword_6982AB90[v5] && v2 == 1 && IsNonEnumPolicySet(*(GUID **)((char *)&off_6982AB88 + v5 * 4)) )
      {
        v3[1] = 1;
        *(v3 - 25) = 1;
        *(v3 - 13) = 1;
      }
      v5 += 5;
      ++v12;
      v4 = v11 + 2;
      v3 += 2;
      v11 += 2;
    }
    while ( v5 < 30 );
    v1 = this;
    ++v2;
    v3 = (int *)((char *)this + 5376);
  }
  while ( v2 <= 1 );
  return 0;
}
