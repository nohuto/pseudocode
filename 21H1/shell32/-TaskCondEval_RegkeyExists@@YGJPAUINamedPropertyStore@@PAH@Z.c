/*
 * XREFs of ?TaskCondEval_RegkeyExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B097F0
 * Callers:
 *     <none>
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     _SHRegSubKeyExistsW@8 @ 0x6996B6FC (_SHRegSubKeyExistsW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRegkey@@YG_NPBGPAPAUHKEY__@@PAPBG@Z @ 0x69AF8671 (-GetRegkey@@YG_NPBGPAPAUHKEY__@@PAPBG@Z.c)
 */

HRESULT __stdcall TaskCondEval_RegkeyExists(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v2; // esi
  HRESULT String; // edi
  HRESULT result; // eax
  HKEY *v5; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 **v6; // [esp+4h] [ebp-18h]
  HKEY hKey; // [esp+Ch] [ebp-10h] BYREF
  LPCWSTR lpSubKey; // [esp+10h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF

  v2 = 0;
  String = INamedPropertyStore_GetString((int *)a1, (unsigned int)L"Regkey", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    if ( GetRegkey(&hKey, (const WCHAR *)pv, (unsigned __int16 *)&lpSubKey, v5, v6) )
      v2 = SHRegSubKeyExistsW(hKey, lpSubKey) != 0;
    CoTaskMemFree(pv);
  }
  result = String;
  *a2 = v2;
  return result;
}
