/*
 * XREFs of sub_1804B0F80 @ 0x1804B0F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804AEE88 @ 0x1804AEE88 (sub_1804AEE88.c)
 *     sub_1804AF4B0 @ 0x1804AF4B0 (sub_1804AF4B0.c)
 */

__int64 __fastcall sub_1804B0F80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  BOOL v5; // esi
  UINT v6; // edi
  HWND v7; // rcx
  HWND DlgItem; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  DWORD BinaryType; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_180649D30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  while ( *(_DWORD *)(a1 + 48) )
  {
    WaitForSingleObject(*(HANDLE *)(a1 + 56), 0xFFFFFFFF);
    ResetEvent(*(HANDLE *)(a1 + 56));
    if ( !*(_DWORD *)(a1 + 48) )
      break;
    if ( (unsigned int)sub_1804AF4B0(a1, pszPath, v4) - 1 <= 0x102
      && (PathIsUNCW(pszPath) || GetDriveTypeW(pszPath) == 4 || GetBinaryTypeW(pszPath, &BinaryType) && BinaryType == 2) )
    {
      v5 = 1;
      v6 = 0;
    }
    else
    {
      v5 = 0;
      v6 = 1;
    }
    v7 = *(HWND *)(a1 + 24);
    *(_DWORD *)(a1 + 64) = v5;
    *(_DWORD *)(a1 + 68) = v6;
    if ( v7 && IsWindow(v7) )
    {
      CheckDlgButton(*(HWND *)(a1 + 24), 12306, v6);
      DlgItem = GetDlgItem(*(HWND *)(a1 + 24), 12306);
      EnableWindow(DlgItem, v5);
    }
  }
  *(_DWORD *)(a1 + 44) = 0;
  sub_1804AEE88((volatile signed __int32 *)a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v9, &stru_18064A8F0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
