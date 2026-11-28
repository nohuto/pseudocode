/*
 * XREFs of __DllMainCRTStartup @ 0x10126076
 * Callers:
 *     __DllMainCRTStartup@12 @ 0x10126040 (__DllMainCRTStartup@12.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __CRT_INIT@12 @ 0x10125E53 (__CRT_INIT@12.c)
 *     ___CppXcptFilter @ 0x10126056 (___CppXcptFilter.c)
 *     __DllMainCRTStartup @ 0x10126076 (__DllMainCRTStartup.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 *     _DllMain@12 @ 0x1012AC44 (_DllMain@12.c)
 */

int __stdcall _DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v4; // [esp+30h] [ebp-1Ch]

  v4 = 1;
  if ( fdwReason <= 1 )
    __native_dllmain_reason = fdwReason;
  if ( fdwReason || dword_1043B9D8 )
  {
    if ( fdwReason != 1 && fdwReason != 2 )
      goto LABEL_14;
    if ( _pRawDllMain )
    {
      if ( fdwReason == 1 )
        dword_1043B9DC = 1;
      v4 = ((int (__thiscall *)(wil::TraceLoggingProvider *, HINSTANCE, DWORD, LPVOID))_pRawDllMain)(
             _pRawDllMain,
             hinstDLL,
             fdwReason,
             lpvReserved);
    }
    if ( v4 )
    {
      v4 = _CRT_INIT((int)hinstDLL, fdwReason, (int)lpvReserved);
      if ( v4 )
      {
LABEL_14:
        v4 = DllMain(hinstDLL, fdwReason, lpvReserved);
        if ( fdwReason == 1 && !v4 )
        {
          DllMain(hinstDLL, 0, 0);
          _CRT_INIT((int)hinstDLL, 0, 0);
          if ( _pRawDllMain )
            ((void (__thiscall *)(wil::TraceLoggingProvider *, HINSTANCE, _DWORD, _DWORD))_pRawDllMain)(
              _pRawDllMain,
              hinstDLL,
              0,
              0);
        }
        if ( !fdwReason || fdwReason == 3 )
        {
          v4 = _CRT_INIT((int)hinstDLL, fdwReason, (int)lpvReserved);
          if ( _pRawDllMain )
          {
            if ( dword_1043B9DC )
              v4 = ((int (__thiscall *)(wil::TraceLoggingProvider *, HINSTANCE, DWORD, LPVOID))_pRawDllMain)(
                     _pRawDllMain,
                     hinstDLL,
                     fdwReason,
                     lpvReserved);
          }
        }
      }
    }
  }
  else
  {
    v4 = 0;
  }
  if ( fdwReason <= 1 )
    __native_dllmain_reason = -1;
  return v4;
}
