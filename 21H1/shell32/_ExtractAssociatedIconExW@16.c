/*
 * XREFs of _ExtractAssociatedIconExW@16 @ 0x69A102D0
 * Callers:
 *     _ExtractAssociatedIconExA@16 @ 0x69A10210 (_ExtractAssociatedIconExA@16.c)
 * Callees:
 *     _HasExtension@4 @ 0x698B5060 (_HasExtension@4.c)
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     _SHPrivateExtractIcons@36 @ 0x69956F4F (_SHPrivateExtractIcons@36.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _FindExecutableW@12 @ 0x69AA1B20 (_FindExecutableW@12.c)
 */

HICON __stdcall ExtractAssociatedIconExW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIconIndex, WORD *piIconId)
{
  int v4; // esi
  HICON result; // eax
  WCHAR v6; // ax
  int SystemMetrics; // esi
  unsigned int v8; // eax
  const WCHAR *v9; // ebx
  HRSRC ResourceW; // eax
  HGLOBAL Resource; // esi
  BYTE *v12; // eax
  int v13; // [esp-8h] [ebp-234h]
  size_t v14; // [esp-4h] [ebp-230h]
  const wchar_t *v15; // [esp+4h] [ebp-228h]
  int v16; // [esp+14h] [ebp-218h]
  WORD v17; // [esp+14h] [ebp-218h]
  HICON phicon; // [esp+18h] [ebp-214h] BYREF
  int v19; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR Result[260]; // [esp+20h] [ebp-20Ch] BYREF

  phicon = 0;
  v19 = -1;
  v16 = 0;
  if ( *piIconIndex == 0xFFFF )
    return 0;
  LODWORD(v14) = v4;
  while ( 1 )
  {
    SystemMetrics = GetSystemMetrics(12);
    v8 = GetSystemMetrics(11);
    SHPrivateExtractIcons(pszIconPath, *piIconIndex, v8, SystemMetrics, &phicon, (UINT *)&v19, 1u, 0, 0);
    result = phicon;
    if ( phicon )
    {
      *piIconId = v19;
      return result;
    }
    Result[0] = 0;
    FindExecutableW(pszIconPath, 0, Result);
    v6 = Result[0];
    if ( !Result[0] )
      break;
    if ( v16 )
      goto LABEL_11;
    if ( !lstrcmpiW(pszIconPath, Result) )
    {
      v6 = Result[0];
LABEL_11:
      if ( v6 && !HasExtension(Result) )
      {
        v13 = 7;
        v17 = 6;
        goto LABEL_15;
      }
      break;
    }
    PathUnquoteSpacesW(Result);
    StringCchCopyW(Result, v14, v15);
    v16 = 1;
  }
  v13 = 2;
  v17 = 1;
LABEL_15:
  v9 = (const WCHAR *)v13;
  GetModuleFileNameW(hInst, pszIconPath, 0x80u);
  ResourceW = FindResourceW(hInst, v9, (LPCWSTR)0xE);
  if ( ResourceW )
  {
    Resource = LoadResource(hInst, ResourceW);
    v12 = (BYTE *)LockResource(Resource);
    *piIconId = LookupIconIdFromDirectory(v12, 1);
    FreeResource(Resource);
  }
  *piIconIndex = v17;
  return LoadIconW(hInst, v9);
}
