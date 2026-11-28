/*
 * XREFs of sub_1804DC0C0 @ 0x1804DC0C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 *     sub_1804DDA74 @ 0x1804DDA74 (sub_1804DDA74.c)
 *     sub_1804DF840 @ 0x1804DF840 (sub_1804DF840.c)
 */

__int64 __fastcall sub_1804DC0C0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // rax
  struct _SHFILEOPSTRUCTW v5; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = 0;
  if ( (unsigned int)(*a2 - 1) <= 2
    && (int)sub_1804DDA74((LPCWSTR)(a1 + 2LL * (unsigned int)a2[1]), String) >= 0
    && (unsigned int)PathFileExistsAndAttributesW(String, 0LL) )
  {
    v3 = lstrlenW(String) + 1;
    if ( v3 >= 261 )
      _report_rangecheckfailure();
    String[v3] = 0;
    v5.hwnd = 0LL;
    v5.pFrom = String;
    v5.wFunc = 3;
    v5.fFlags = 28;
    v5.pTo = 0LL;
    memset(&v5.fAnyOperationsAborted, 0, 20);
    STORAGE_SHFileOperation(&v5);
    sub_1804DF840(&Default);
    return 1;
  }
  return v2;
}
