/*
 * XREFs of ?CacheOp@CUADBLog@@IAEJW4e_cacheop@1@PAXKPAUNRWINFO@@@Z @ 0x69917F24
 * Callers:
 *     ?s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69917EB0 (-s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 *     ?s_Delete@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69C97E60 (-s_Delete@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __thiscall CUADBLog::CacheOp(char *this, int a2, void *Src, unsigned int uBytes, int uBytes_4)
{
  WCHAR *v5; // esi
  const WCHAR *v6; // edi
  int v7; // ebx
  SIZE_T v9; // [esp-4h] [ebp-10h]
  void *v10; // [esp-4h] [ebp-10h]
  unsigned int v11; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-8h]

  v5 = 0;
  v6 = (const WCHAR *)(this + 56);
  v7 = 2;
  do
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(uBytes_4 + 4), -1, v6 + 4, -1, 0) == 2 )
      v5 = (WCHAR *)v6;
    v6 += 272;
    --v7;
  }
  while ( v7 );
  if ( !v5 )
    return 1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( *(_DWORD *)v5 != uBytes )
      {
        if ( *((_DWORD *)v5 + 1) )
        {
          v10 = (void *)*((_DWORD *)v5 + 1);
          *(_DWORD *)v5 = 0;
          LocalFree(v10);
        }
        LODWORD(v9) = uBytes;
        *((_DWORD *)v5 + 1) = LocalAlloc(0x40u, v9);
      }
      if ( *((_DWORD *)v5 + 1) )
      {
        LODWORD(v9) = uBytes;
        *(_DWORD *)v5 = uBytes;
        memcpy(*((void **)v5 + 1), Src, v9);
        if ( !*((_DWORD *)v5 + 134) )
        {
          StringCchCopyW(*(unsigned __int16 **)(uBytes_4 + 4), v11, v12);
          *((_QWORD *)v5 + 66) = GetTickCount64();
        }
        return 0;
      }
    }
    else if ( a2 == 2 )
    {
      if ( *((_DWORD *)v5 + 1) )
      {
        LocalFree(*((HLOCAL *)v5 + 1));
        *((_DWORD *)v5 + 1) = 0;
        *(_DWORD *)v5 = 0;
        v5[4] = 0;
        *((_DWORD *)v5 + 132) = 0;
        *((_DWORD *)v5 + 133) = 0;
      }
      return 0;
    }
    return 1;
  }
  if ( !*((_DWORD *)v5 + 1)
    || !*((_DWORD *)v5 + 134) && *((_QWORD *)v5 + 66) <= GetTickCount64() - 1000
    || *(_DWORD *)v5 > uBytes )
  {
    return 1;
  }
  LODWORD(v9) = *(_DWORD *)v5;
  memcpy(Src, *((const void **)v5 + 1), v9);
  return 0;
}
