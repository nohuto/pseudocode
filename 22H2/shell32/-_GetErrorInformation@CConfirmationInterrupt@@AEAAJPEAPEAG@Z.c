/*
 * XREFs of ?_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x18040E9C8
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x18040D6D4 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001D474 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B4840 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CConfirmationInterrupt::_GetErrorInformation(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  unsigned __int16 v4; // r8
  int v5; // esi
  unsigned __int16 v6; // r8
  unsigned __int16 *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  void *v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rax
  LPWSTR lpBuffer; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 *v19; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  hMem = 0LL;
  LocalFree(0LL);
  if ( FormatMessageW(0x1300u, 0LL, *((_DWORD *)this + 13), 0, (LPWSTR)&hMem, 0, 0LL)
    || ResultFromKnownLastError() >= 0
    || (LocalFree(hMem),
        v5 = TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               16874LL,
               v4,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
               lpBuffer,
               (char *)&hMem),
        v5 >= 0) )
  {
    v19 = 0LL;
    CoTaskMemFree(0LL);
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           16873LL,
           v6,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           lpBuffer,
           (char *)&v19);
    v7 = v19;
    if ( v5 >= 0 )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
        ++v9;
      while ( v19[v9] );
      do
        ++v8;
      while ( *((_WORD *)hMem + v8) );
      v10 = v9 + v8;
      pv = 0LL;
      CoTaskMemFree(0LL);
      v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v11, 1u, v10 + 9, &pv);
      if ( v5 < 0 )
      {
        v13 = (unsigned __int16 *)pv;
      }
      else
      {
        v12 = v10 + 9;
        v13 = (unsigned __int16 *)pv;
        v5 = StringCchPrintfW((unsigned __int16 *)pv, v12, v7, *((unsigned int *)this + 13), hMem);
        if ( v5 >= 0 )
        {
          v14 = v13;
          v13 = 0LL;
          pv = 0LL;
          *a2 = v14;
        }
      }
      CoTaskMemFree(v13);
    }
    CoTaskMemFree(v7);
  }
  LocalFree(hMem);
  return (unsigned int)v5;
}
