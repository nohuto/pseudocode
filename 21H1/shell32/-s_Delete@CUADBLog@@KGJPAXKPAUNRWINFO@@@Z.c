/*
 * XREFs of ?s_Delete@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69C97E60
 * Callers:
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 * Callees:
 *     ?s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69917EB0 (-s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 *     ?CacheOp@CUADBLog@@IAEJW4e_cacheop@1@PAXKPAUNRWINFO@@@Z @ 0x69917F24 (-CacheOp@CUADBLog@@IAEJW4e_cacheop@1@PAXKPAUNRWINFO@@@Z.c)
 *     ?EncodeStringHelper@@YGPBGPBGPAGI@Z @ 0x69956400 (-EncodeStringHelper@@YGPBGPBGPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

unsigned int __stdcall CUADBLog::s_Delete(void *a1, unsigned int a2, struct NRWINFO *a3)
{
  char *v3; // esi
  const unsigned __int16 *v4; // eax
  int v5; // edi
  unsigned __int16 *v7; // [esp+0h] [ebp-105Ch]
  unsigned int v8; // [esp+4h] [ebp-1058h]
  _WORD v9[2084]; // [esp+10h] [ebp-104Ch] BYREF

  v3 = *(char **)a3;
  CUADBLog::CacheOp(*(char **)a3, 2, a1, a2, (int)a3);
  v4 = EncodeStringHelper(v9, *((unsigned __int16 **)a3 + 1), (const unsigned __int16 *)0x824, v7, v8);
  v5 = 0;
  if ( SHDeleteValueW(*((HKEY *)v3 + 288), 0, v4) )
    return CUADBLog::s_Write((BYTE *)a1, a2, a3);
  return v5;
}
