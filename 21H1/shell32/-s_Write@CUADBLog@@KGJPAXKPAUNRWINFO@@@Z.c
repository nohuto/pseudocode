/*
 * XREFs of ?s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69917EB0
 * Callers:
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?SaveTo@CUASession@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E58 (-SaveTo@CUASession@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?s_Delete@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69C97E60 (-s_Delete@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 * Callees:
 *     ?CacheOp@CUADBLog@@IAEJW4e_cacheop@1@PAXKPAUNRWINFO@@@Z @ 0x69917F24 (-CacheOp@CUADBLog@@IAEJW4e_cacheop@1@PAXKPAUNRWINFO@@@Z.c)
 *     ?EncodeStringHelper@@YGPBGPBGPAGI@Z @ 0x69956400 (-EncodeStringHelper@@YGPBGPBGPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

unsigned int __stdcall CUADBLog::s_Write(BYTE *lpData, DWORD cbData, struct NRWINFO *a3)
{
  int v3; // ebx
  const WCHAR *v4; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-1058h]
  unsigned int v7; // [esp+4h] [ebp-1054h]

  v3 = *(_DWORD *)a3;
  CUADBLog::CacheOp(*(_DWORD *)a3, 2, lpData, cbData, a3);
  v4 = EncodeStringHelper((const unsigned __int16 *)0x824, v6, v7);
  return RegSetValueExW(*(HKEY *)(v3 + 1152), v4, 0, 3u, lpData, cbData) != 0 ? 0x80004005 : 0;
}
