/*
 * XREFs of ?s_DispatchCallbackNoRef@CCollapsingClient@@KGXPAUHWND__@@IKJ@Z @ 0x69958580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __stdcall CCollapsingClient::s_DispatchCallbackNoRef(HWND a1, unsigned int a2, HANDLE *lpMem, int a4)
{
  _DWORD *v4; // eax

  v4 = 0;
  do
  {
    if ( v4 )
    {
      v4 = (_DWORD *)*v4;
    }
    else
    {
      if ( lpMem[3] == (HANDLE)-36 )
        goto LABEL_8;
      v4 = (_DWORD *)*((_DWORD *)lpMem[3] + 9);
    }
    if ( !v4 )
      goto LABEL_8;
  }
  while ( (HANDLE)v4[13] != lpMem[2] || (HANDLE)v4[15] != lpMem[1] );
  --v4[18];
LABEL_8:
  SHFreeShared(*lpMem, (DWORD)lpMem[1]);
  operator delete(lpMem, (const struct std::nothrow_t *)0x10);
}
