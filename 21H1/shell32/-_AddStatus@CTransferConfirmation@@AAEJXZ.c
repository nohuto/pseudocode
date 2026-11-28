/*
 * XREFs of ?_AddStatus@CTransferConfirmation@@AAEJXZ @ 0x69BD38E4
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z @ 0x69BD4CF7 (-_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x69B61B6F (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

int __thiscall CTransferConfirmation::_AddStatus(CTransferConfirmation *this)
{
  unsigned int v2; // edx
  unsigned int v3; // ecx
  int v4; // ecx
  int v5; // ebx
  unsigned int v6; // esi
  va_list v7; // edi
  int v8; // eax
  unsigned int v9; // esi
  int v10; // ecx
  HLOCAL v11; // esi
  HLOCAL v12; // eax
  signed int v14; // [esp-Ch] [ebp-38h]
  char v15; // [esp+0h] [ebp-2Ch]
  HLOCAL v16; // [esp+10h] [ebp-1Ch]
  HLOCAL v17; // [esp+14h] [ebp-18h] BYREF
  HLOCAL hMem[4]; // [esp+18h] [ebp-14h] BYREF
  int v19; // [esp+28h] [ebp-4h]

  hMem[0] = 0;
  v19 = 0;
  if ( *((_DWORD *)this + 15)
    && (LocalFree(hMem[0]),
        SHFormatMessageArgAlloc(__PAIR64__(v2, v3), 4864, 0, *((_DWORD *)this + 15), 0, (LPWSTR)hMem, v15) >= 0)
    || (LocalFree(hMem[0]),
        v5 = TResourceStringAllocCopyEx<unsigned short *>(
               hinst,
               (int)this,
               v4,
               ResourceStringAllocCopyExLocalAlloc,
               v4,
               hMem),
        v5 >= 0) )
  {
    v6 = wcslen((const unsigned __int16 *)hMem[0]);
    v7 = (char *)this + 144;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v7);
    v8 = *((_DWORD *)v7 + 1) + 1;
    v17 = 0;
    v9 = v8 + v6;
    LOBYTE(v19) = 1;
    LocalFree(0);
    v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64, v9, &v17);
    if ( v5 < 0 )
    {
      v11 = v17;
    }
    else
    {
      v14 = v9;
      v11 = v17;
      v5 = StringCchPrintfW(v7, (unsigned __int16 *)v17, v14, *(const unsigned __int16 **)v7, hMem[0]);
      if ( v5 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v7);
        v12 = v11;
        v11 = 0;
        v17 = 0;
        v16 = v12;
        if ( *(_DWORD *)v7 )
        {
          LocalFree(*(HLOCAL *)v7);
          v12 = v16;
        }
        *((_DWORD *)v7 + 2) = -1;
        *((_DWORD *)v7 + 1) = -1;
        *(_DWORD *)v7 = v12;
      }
    }
    LOBYTE(v19) = 2;
    LocalFree(v11);
    LOBYTE(v19) = 0;
  }
  v19 = 3;
  LocalFree(hMem[0]);
  return v5;
}
