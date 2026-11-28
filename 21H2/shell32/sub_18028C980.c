/*
 * XREFs of sub_18028C980 @ 0x18028C980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18028C980(HWND a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // esi
  HWND DlgItem; // rax
  UINT v6; // r8d
  BOOL v7; // ebx
  LPWSTR ArgsW; // rax
  HWND v9; // rax
  LONG_PTR WindowLongPtrW; // rax
  int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // r8
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  DWORD BinaryType; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR String[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR FileName[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR Buffer[264]; // [rsp+478h] [rbp+370h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064A700, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  v4 = sub_18008B750();
  while ( dword_18070698C )
  {
    WaitForSingleObject(hEvent, 0xFFFFFFFF);
    ResetEvent(hEvent);
    if ( !dword_18070698C )
      break;
    String[0] = 0;
    Buffer[0] = 0;
    DlgItem = GetDlgItem(a1, 12298);
    GetWindowTextW(DlgItem, String, 261);
    PathRemoveBlanksW(String);
    if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(String) )
      goto LABEL_6;
    if ( !(unsigned int)PathFileExistsAndAttributesW(String, 0LL) )
    {
      ArgsW = PathGetArgsW(String);
      if ( *ArgsW )
        *(ArgsW - 1) = 0;
      PathUnquoteSpacesW(String);
    }
    if ( String[0]
      && ((SHExpandEnvironmentStringsW(String, FileName, 261LL),
           (unsigned int)api_ms_win_shcore_path_l1_1_0_170(FileName))
       || SearchPathW(0LL, FileName, L".EXE", 0x105u, Buffer, &FilePart) - 1 <= 0x103
       && GetBinaryTypeW(Buffer, &BinaryType)
       && BinaryType == 2) )
    {
LABEL_6:
      v6 = 0;
      v7 = 1;
    }
    else
    {
      v7 = 0;
      v6 = 1;
    }
    CheckDlgButton(a1, 12306, v6);
    v9 = GetDlgItem(a1, 12306);
    EnableWindow(v9, v7);
    WindowLongPtrW = GetWindowLongPtrW(a1, 16);
    if ( WindowLongPtrW )
    {
      v11 = *(_DWORD *)(WindowLongPtrW + 56);
      if ( v7 )
        v12 = v11 | 0x10;
      else
        v12 = v11 & 0xFFFFFFEF;
      *(_DWORD *)(WindowLongPtrW + 56) = v12;
    }
  }
  CloseHandle(hEvent);
  hEvent = 0LL;
  if ( !v4 )
    CoUninitialize();
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v13, &stru_18064B650, v14, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  return 0LL;
}
