/*
 * XREFs of _DSA_Destroy@4 @ 0x10115970
 * Callers:
 *     ??_ECBandIDArray@@EAEPAXI@Z @ 0x100FBBA0 (--_ECBandIDArray@@EAEPAXI@Z.c)
 *     _DSA_Clone@4 @ 0x1010C5F0 (_DSA_Clone@4.c)
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QAEHXZ @ 0x102C289A (-Destroy@-$CDSA_Base@U_AdapterInfo@@@@QAEHXZ.c)
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x103D406E (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x103D7EB0 (_DSA_DestroyCallback@12.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int v1; // esi
  HANDLE v2; // eax
  HANDLE ProcessHeap; // eax
  signed int LastError; // eax
  bool v6; // sf

  if ( !hdsa )
    return 1;
  v1 = 0;
  if ( *((_DWORD *)hdsa + 1) && (v2 = GetProcessHeap(), !HeapFree(v2, 0, *((LPVOID *)hdsa + 1))) )
  {
    GetLastError();
    return 0;
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, hdsa) )
    {
      LastError = GetLastError();
      v1 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v1 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        v1 = -2147467259;
    }
    return v1 >= 0;
  }
}
