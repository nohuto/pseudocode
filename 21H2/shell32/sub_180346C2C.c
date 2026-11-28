/*
 * XREFs of sub_180346C2C @ 0x180346C2C
 * Callers:
 *     sub_180346E9C @ 0x180346E9C (sub_180346E9C.c)
 * Callees:
 *     sub_1800CFB28 @ 0x1800CFB28 (sub_1800CFB28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180347268 @ 0x180347268 (sub_180347268.c)
 */

__int64 __fastcall sub_180346C2C(volatile signed __int32 *lpMem, IUnknown *punk, __int64 a3)
{
  int v5; // ebx
  signed int LastError; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = IUnknown_QueryService(punk, &SID_SInPlaceBrowser, &stru_18061E378, &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = sub_1800CFB28((__int64)ppvOut, (__int64)&stru_18061E378, (_DWORD *)lpMem + 1);
    if ( v5 >= 0 )
    {
      v5 = sub_1800CFB28(a3, (__int64)&riid, (_DWORD *)lpMem + 2);
      if ( v5 >= 0 )
      {
        _InterlockedIncrement(lpMem);
        if ( SHCreateThread(sub_180347CA0, (void *)lpMem, 0x28u, 0LL) )
        {
          v5 = 0;
        }
        else
        {
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
          if ( v5 < 0 )
            sub_180347268((LPVOID)lpMem);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
