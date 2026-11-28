/*
 * XREFs of sub_1800074D4 @ 0x1800074D4
 * Callers:
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 *     sub_18024B028 @ 0x18024B028 (sub_18024B028.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024CEB0 @ 0x18024CEB0 (sub_18024CEB0.c)
 */

__int64 __fastcall sub_1800074D4(PCWSTR psz1, int a2, LPCWSTR *a3)
{
  int v6; // edx
  int v7; // ecx
  int v8; // eax
  int v9; // ebx
  const WCHAR *FileNameW; // rax
  LPVOID v12; // rcx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  LPVOID pv[2]; // [rsp+30h] [rbp-248h] BYREF
  _WORD v17[264]; // [rsp+40h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( !StrCmpNW_0(psz1, L"%1", 2) || !StrCmpNW_0(psz1, L"\"%1\"", 4) )
    return sub_180086AE0(v7, v6, (unsigned int)L"%1", 2);
  v8 = sub_180094EA0((_DWORD)psz1, a2, (_DWORD)a3, 0, (__int64)pv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !v8 )
    {
      FileNameW = PathFindFileNameW(*a3);
      if ( !StrCmpICW(FileNameW, L"rundll32.exe") )
      {
        CoTaskMemFree((LPVOID)*a3);
        v12 = pv[0];
        *a3 = 0LL;
        v9 = sub_18024CEB0(v12, v17);
        if ( v9 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( v17[v15] );
          v9 = sub_180086AE0(v14, v13, (unsigned int)v17, v15);
        }
      }
    }
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v9;
}
