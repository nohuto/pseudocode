/*
 * XREFs of ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x18040D028
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18040DF60 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x18040E8A4 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001D474 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BEAA0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010F934 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18037FE34 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHFormatMessageArgAlloc @ 0x180543214 (SHFormatMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTransferConfirmation::_AddStatus(CTransferConfirmation *this)
{
  unsigned __int16 v2; // r8
  int v3; // esi
  const unsigned __int16 **v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int16 *v9; // rbx
  const unsigned __int16 *v10; // r14
  void *Src; // [rsp+20h] [rbp-30h]
  HLOCAL v13; // [rsp+30h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF

  hMem = 0LL;
  if ( *((_DWORD *)this + 20)
    && (LocalFree(hMem), (int)SHFormatMessageArgAlloc(4864LL, 0LL, *((unsigned int *)this + 20), 0LL, &hMem) >= 0)
    || (LocalFree(hMem),
        v3 = TResourceStringAllocCopyEx<unsigned short *>(
               hinst,
               16924LL,
               v2,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
               Src,
               (char *)&hMem),
        v3 >= 0) )
  {
    v4 = (const unsigned __int16 **)((char *)this + 192);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v4);
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)hMem + v5) );
    v6 = (__int64)v4[1] + v5;
    v13 = 0LL;
    LocalFree(0LL);
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, v6 + 1, &v13);
    if ( v3 < 0 )
    {
      v9 = (unsigned __int16 *)v13;
    }
    else
    {
      v8 = v6 + 1;
      v9 = (unsigned __int16 *)v13;
      v3 = StringCchPrintfW((unsigned __int16 *)v13, v8, *v4, hMem);
      if ( v3 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v4);
        v10 = v9;
        v9 = 0LL;
        v13 = 0LL;
        if ( *v4 )
          LocalFree((HLOCAL)*v4);
        *v4 = v10;
        v4[2] = (const unsigned __int16 *)-1LL;
        v4[1] = (const unsigned __int16 *)-1LL;
      }
    }
    LocalFree(v9);
  }
  LocalFree(hMem);
  return (unsigned int)v3;
}
