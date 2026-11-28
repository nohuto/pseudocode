/*
 * XREFs of _GetModuleResourceData@20 @ 0x103D9885
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z @ 0x102050A0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z.c)
 * Callees:
 *     ?HRESULTFromLastErrorError@@YGJXZ @ 0x103D9856 (-HRESULTFromLastErrorError@@YGJXZ.c)
 */

DWORD __thiscall GetModuleResourceData(HMODULE hModule, int a2, _DWORD *a3, DWORD *a4)
{
  int v4; // esi
  HRSRC Resource; // eax
  HRSRC v7; // ebx
  HGLOBAL v8; // eax
  LPVOID v9; // eax
  DWORD v11; // [esp+Ch] [ebp-4h]

  v4 = 0;
  Resource = FindResourceExW(hModule, L"XAML", (LPCWSTR)0x64, 0);
  v7 = Resource;
  if ( !Resource )
    return HRESULTFromLastErrorError();
  v11 = SizeofResource(hModule, Resource);
  if ( !v11 )
    return HRESULTFromLastErrorError();
  v8 = LoadResource(hModule, v7);
  if ( !v8 )
    return HRESULTFromLastErrorError();
  v9 = LockResource(v8);
  if ( !v9 )
    return HRESULTFromLastErrorError();
  *a3 = v9;
  *a4 = v11;
  return v4;
}
