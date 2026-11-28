/*
 * XREFs of ?_FindCPLCallback@@YGHPAUHWND__@@J@Z @ 0x69A7F270
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __userpurge _FindCPLCallback@<eax>(HWND hWnd, LPARAM a2)
{
  int v2; // ebx
  unsigned __int16 PropW; // cx
  unsigned __int16 v4; // cx
  size_t v6; // [esp-4h] [ebp-54h]
  WCHAR ClassName[32]; // [esp+Ch] [ebp-44h] BYREF

  LODWORD(v6) = 64;
  v2 = 1;
  memset(ClassName, 0, v6);
  GetClassNameW(hWnd, ClassName, 32);
  if ( !lstrcmpW(ClassName, *(LPCWSTR *)a2) )
  {
    if ( **(_WORD **)(a2 + 4) )
    {
      PropW = (unsigned __int16)GetPropW(hWnd, L"CPLName");
      if ( PropW )
      {
        if ( PropW == **(_WORD **)(a2 + 4) )
        {
          v4 = (unsigned __int16)GetPropW(hWnd, L"AppletName");
          if ( v4 && v4 == *(_WORD *)(*(_DWORD *)(a2 + 4) + 2) )
          {
            *(_DWORD *)(a2 + 8) = hWnd;
            v2 = 0;
          }
          if ( (*(_BYTE *)(*(_DWORD *)(a2 + 4) + 8) & 1) != 0 && ((unsigned __int8)GetPropW(hWnd, L"CPLFlags") & 1) != 0 )
          {
            *(_DWORD *)(a2 + 8) = hWnd;
            return 0;
          }
        }
      }
    }
  }
  return v2;
}
