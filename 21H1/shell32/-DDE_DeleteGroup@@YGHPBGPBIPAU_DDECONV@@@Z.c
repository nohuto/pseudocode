/*
 * XREFs of ?DDE_DeleteGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E310
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     ?GetGroupPath@@YGJPBGPAGKH@Z @ 0x69C6F5F3 (-GetGroupPath@@YGJPBGPAGKH@Z.c)
 *     ?_KeepLastGroup@@YGXPBG@Z @ 0x69C70B9A (-_KeepLastGroup@@YGXPBG@Z.c)
 */

int __userpurge DDE_DeleteGroup@<eax>(
        const unsigned __int16 *a1@<edi>,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 **a4)
{
  int v4; // esi
  unsigned int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-234h]
  struct _SHFILEOPSTRUCTW v8; // [esp+4h] [ebp-230h] BYREF
  WCHAR String[262]; // [esp+24h] [ebp-210h] BYREF

  v4 = 0;
  if ( (unsigned int)(*(_DWORD *)a3 - 1) <= 2
    && GetGroupPath(*a4, a3, v7, (int)v8.hwnd) >= 0
    && PathFileExistsAndAttributesW(String, 0) )
  {
    v5 = 2 * lstrlenW(String) + 2;
    if ( v5 >= 0x20A )
      __report_rangecheckfailure();
    v8.hwnd = 0;
    *(WCHAR *)((char *)String + v5) = 0;
    v8.wFunc = 3;
    v8.pFrom = String;
    v8.fFlags = 28;
    v8.pTo = 0;
    memset(&v8.fAnyOperationsAborted, 0, 12);
    STORAGE_SHFileOperation(&v8);
    _KeepLastGroup(a1);
    return 1;
  }
  return v4;
}
