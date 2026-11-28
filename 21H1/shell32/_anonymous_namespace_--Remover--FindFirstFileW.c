/*
 * XREFs of _anonymous_namespace_::Remover::FindFirstFileW @ 0x69CE9AF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WINRT_GetLastError@0 @ 0x6997CF9F (_WINRT_GetLastError@0.c)
 *     _FindFirstFileW@8 @ 0x6997D200 (_FindFirstFileW@8.c)
 *     _anonymous_namespace_::Remover::Report @ 0x69CE9C36 (_anonymous_namespace_--Remover--Report.c)
 *     ?RtlStringCchLengthW@@YGJPBGIPAI@Z @ 0x69CE9C63 (-RtlStringCchLengthW@@YGJPBGIPAI@Z.c)
 */

ULONG __stdcall anonymous_namespace_::Remover::FindFirstFileW(
        int a1,
        WCHAR *lpFileName,
        _DWORD *a3,
        _WIN32_FIND_DATAW *a4)
{
  DWORD v4; // ebx
  HANDLE FirstFileW; // edi
  NTSTATUS v6; // eax
  int v8; // edi
  unsigned int v9; // [esp+0h] [ebp-280h]
  unsigned int *v10; // [esp+4h] [ebp-27Ch]
  char v11; // [esp+13h] [ebp-26Dh]
  unsigned __int16 v12[2]; // [esp+14h] [ebp-26Ch] BYREF
  int LastError; // [esp+18h] [ebp-268h]
  int v14; // [esp+1Ch] [ebp-264h]
  _DWORD *v15; // [esp+20h] [ebp-260h]
  _WIN32_FIND_DATAW *v16; // [esp+24h] [ebp-25Ch]
  _WIN32_FIND_DATAW FindFileData; // [esp+28h] [ebp-258h] BYREF

  v14 = a1;
  v4 = 0;
  v15 = a3;
  v16 = a4;
  FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
  if ( FirstFileW != (HANDLE)-1 )
    goto LABEL_14;
  LastError = WINRT_GetLastError();
  v6 = RtlStringCchLengthW(v12, v9, v10);
  if ( v6 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v6);
  v8 = *(_DWORD *)v12;
  if ( *(_DWORD *)v12 > 2u && lpFileName[*(_DWORD *)v12 - 1] == 42 && lpFileName[*(_DWORD *)v12 - 2] == 92 )
  {
    v11 = 1;
    lpFileName[*(_DWORD *)v12 - 2] = 0;
  }
  else
  {
    v11 = 0;
  }
  v4 = anonymous_namespace_::Remover::Report(lpFileName, 3u, LastError);
  if ( v11 )
  {
    lpFileName[v8 - 2] = 92;
    lpFileName[v8 - 1] = 42;
    lpFileName[v8] = 0;
  }
  if ( !v4 )
  {
    FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
    if ( FirstFileW != (HANDLE)-1 || (v4 = WINRT_GetLastError()) == 0 )
    {
LABEL_14:
      *v15 = FirstFileW;
      qmemcpy(v16, &FindFileData, sizeof(_WIN32_FIND_DATAW));
    }
  }
  return v4;
}
