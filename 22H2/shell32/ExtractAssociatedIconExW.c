/*
 * XREFs of ExtractAssociatedIconExW @ 0x1801D3FB0
 * Callers:
 *     ExtractAssociatedIconExA @ 0x1801D3EC0 (ExtractAssociatedIconExA.c)
 * Callees:
 *     StringCchCopyW @ 0x18002DF78 (StringCchCopyW.c)
 *     SHPrivateExtractIcons @ 0x1800AD6B0 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     HasExtension @ 0x1801D4568 (HasExtension.c)
 *     FindExecutableW @ 0x18028A440 (FindExecutableW.c)
 */

HICON __stdcall ExtractAssociatedIconExW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIconIndex, WORD *piIconId)
{
  int v8; // edi
  HICON result; // rax
  int SystemMetrics; // ebx
  unsigned int v11; // eax
  WCHAR v12; // ax
  int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // rdi
  WORD v16; // r14
  HRSRC ResourceW; // rax
  HGLOBAL Resource; // rbx
  BYTE *v19; // rax
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  UINT v21; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Result[264]; // [rsp+60h] [rbp-A0h] BYREF

  v21 = -1;
  v20 = 0LL;
  v8 = 0;
  if ( *piIconIndex == 0xFFFF )
    return 0LL;
  SystemMetrics = GetSystemMetrics(12);
  v11 = GetSystemMetrics(11);
  SHPrivateExtractIcons((char *)pszIconPath, *piIconIndex, v11, SystemMetrics, (HICON *)&v20, &v21, 1u, 0, 0);
  while ( 1 )
  {
    result = (HICON)v20;
    if ( v20 )
    {
      *piIconId = v21;
      return result;
    }
    Result[0] = 0;
    FindExecutableW(pszIconPath, 0LL, Result);
    v12 = Result[0];
    if ( !Result[0] )
      break;
    if ( v8 )
      goto LABEL_11;
    if ( !lstrcmpiW(pszIconPath, Result) )
    {
      v12 = Result[0];
LABEL_11:
      if ( v12 && !(unsigned int)HasExtension(Result) )
      {
        v15 = 7LL;
        v16 = 6;
        goto LABEL_15;
      }
      break;
    }
    PathUnquoteSpacesW(Result);
    StringCchCopyW(pszIconPath, 0x80uLL, Result);
    v8 = 1;
    v13 = GetSystemMetrics(12);
    v14 = GetSystemMetrics(11);
    SHPrivateExtractIcons((char *)pszIconPath, *piIconIndex, v14, v13, (HICON *)&v20, &v21, 1u, 0, 0);
  }
  v15 = 2LL;
  v16 = 1;
LABEL_15:
  GetModuleFileNameW(hInst, pszIconPath, 0x80u);
  ResourceW = FindResourceW(hInst, (LPCWSTR)v15, (LPCWSTR)0xE);
  if ( ResourceW )
  {
    Resource = LoadResource(hInst, ResourceW);
    v19 = (BYTE *)LockResource(Resource);
    *piIconId = LookupIconIdFromDirectory(v19, 1);
    FreeResource(Resource);
  }
  *piIconIndex = v16;
  return LoadIconW(hInst, (LPCWSTR)v15);
}
