/*
 * XREFs of ?TaskCondEval_RegvalEquals@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09870
 * Callers:
 *     <none>
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetRegkey@@YG_NPBGPAPAUHKEY__@@PAPBG@Z @ 0x69AF8671 (-GetRegkey@@YG_NPBGPAPAUHKEY__@@PAPBG@Z.c)
 */

HRESULT __stdcall TaskCondEval_RegvalEquals(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // edi
  HRESULT String; // esi
  wchar_t *v4; // eax
  size_t v6; // [esp-4h] [ebp-2BCh]
  HKEY *v7; // [esp+0h] [ebp-2B8h]
  const unsigned __int16 **v8; // [esp+4h] [ebp-2B4h]
  HKEY hkey; // [esp+10h] [ebp-2A8h] BYREF
  LPCWSTR pszSubKey; // [esp+14h] [ebp-2A4h] BYREF
  LPVOID pv; // [esp+18h] [ebp-2A0h] BYREF
  LPCWSTR pszValue; // [esp+1Ch] [ebp-29Ch] BYREF
  LPCWSTR lpString2; // [esp+20h] [ebp-298h] BYREF
  DWORD pcbData; // [esp+24h] [ebp-294h] BYREF
  DWORD pdwType; // [esp+28h] [ebp-290h] BYREF
  int pvData[130]; // [esp+2Ch] [ebp-28Ch] BYREF
  wchar_t Buffer[64]; // [esp+234h] [ebp-84h] BYREF

  v2 = 0;
  String = INamedPropertyStore_GetString((int *)a1, (unsigned int)L"Regkey", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = INamedPropertyStore_GetString((int *)a1, (unsigned int)L"Regval", (PWSTR *)&pszValue);
    if ( String < 0 )
    {
LABEL_16:
      CoTaskMemFree(pv);
      goto LABEL_17;
    }
    String = INamedPropertyStore_GetString((int *)a1, (unsigned int)L"RegvalExpected", (PWSTR *)&lpString2);
    if ( String < 0 )
    {
LABEL_15:
      CoTaskMemFree((LPVOID)pszValue);
      goto LABEL_16;
    }
    LODWORD(v6) = 520;
    memset(pvData, 0, v6);
    pcbData = 520;
    if ( GetRegkey(&hkey, (const WCHAR *)pv, (unsigned __int16 *)&pszSubKey, v7, v8)
      && !SHRegGetValueW(hkey, pszSubKey, pszValue, 268435478, &pdwType, pvData, &pcbData) )
    {
      if ( pdwType == 4 )
      {
        if ( __itow(pvData[0], Buffer, 10) )
        {
          v4 = Buffer;
          goto LABEL_12;
        }
      }
      else if ( pdwType == 1 || pdwType == 2 )
      {
        v4 = (wchar_t *)pvData;
LABEL_12:
        if ( !lstrcmpW(v4, lpString2) )
          v2 = 1;
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
    goto LABEL_15;
  }
LABEL_17:
  *a2 = v2;
  return String;
}
