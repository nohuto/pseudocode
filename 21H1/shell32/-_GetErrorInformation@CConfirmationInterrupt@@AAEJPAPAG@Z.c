/*
 * XREFs of ?_GetErrorInformation@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD4DC3
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z @ 0x69BD3E87 (-_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

va_list __userpurge CConfirmationInterrupt::_GetErrorInformation@<eax>(
        CConfirmationInterrupt *this@<ecx>,
        va_list a2@<edi>,
        unsigned __int16 **a3)
{
  int v4; // ecx
  int v5; // ecx
  unsigned int v6; // ecx
  char *v7; // edx
  __int16 v8; // ax
  unsigned int v9; // edi
  unsigned __int16 *v10; // esi
  unsigned __int16 *v11; // eax
  int v13; // [esp-8h] [ebp-38h]
  unsigned int v14; // [esp+10h] [ebp-20h]
  LPVOID pv; // [esp+14h] [ebp-1Ch] BYREF
  unsigned __int16 *v16; // [esp+18h] [ebp-18h] BYREF
  HLOCAL hMem[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]

  pv = 0;
  hMem[0] = 0;
  *a3 = 0;
  v18 = 0;
  LocalFree(hMem[0]);
  if ( FormatMessageW(0x1300u, 0, *((_DWORD *)this + 11), 0, (LPWSTR)hMem, 0, 0)
    || (GetLastError(),
        LocalFree(hMem[0]),
        a2 = (va_list)TResourceStringAllocCopyEx<unsigned short *>(
                        g_hinst,
                        (int)a2,
                        v4,
                        ResourceStringAllocCopyExLocalAlloc,
                        v4,
                        hMem),
        (int)a2 >= 0) )
  {
    v16 = 0;
    LOBYTE(v18) = 1;
    CoTaskMemFree(0);
    a2 = (va_list)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    (int)a2,
                    v5,
                    ResourceStringAllocCopyExCoAlloc,
                    v5,
                    (void **)&v16);
    if ( (int)a2 >= 0 )
    {
      v6 = wcslen(v16);
      v7 = (char *)hMem[0];
      do
      {
        v8 = *(_WORD *)v7;
        v7 += 2;
      }
      while ( v8 != (_WORD)pv );
      v9 = ((v7 - ((char *)hMem[0] + 2)) >> 1) + v6 + 9;
      pv = 0;
      v14 = v9;
      LOBYTE(v18) = 2;
      CoTaskMemFree(0);
      a2 = (va_list)_AllocArray<unsigned short,CTCoAllocPolicy>(v9, &pv);
      if ( (int)a2 < 0 )
      {
        v10 = (unsigned __int16 *)pv;
      }
      else
      {
        v13 = *((_DWORD *)this + 11);
        v10 = (unsigned __int16 *)pv;
        a2 = (va_list)StringCchPrintfW(a2, (unsigned __int16 *)pv, v14, v16, v13, hMem[0]);
        if ( (int)a2 >= 0 )
        {
          v11 = v10;
          v10 = 0;
          pv = 0;
          *a3 = v11;
        }
      }
      LOBYTE(v18) = 3;
      CoTaskMemFree(v10);
      LOBYTE(v18) = 1;
    }
    LOBYTE(v18) = 4;
    CoTaskMemFree(v16);
    LOBYTE(v18) = 0;
  }
  v18 = 5;
  LocalFree(hMem[0]);
  return a2;
}
