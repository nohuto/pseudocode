/*
 * XREFs of s_InitThread @ 0x1011BF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ @ 0x1011BF6A (-_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

DWORD __stdcall s_InitThread(CSettingsFlow *a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  int ControllerInUIThread; // esi
  HWND *v5; // eax
  HWND *v6; // [esp+8h] [ebp-4h]

  v1 = operator new(8u, (const struct std::nothrow_t *)std::nothrow);
  v2 = v1;
  if ( v1 )
  {
    *v1 = SHCreateWorkerWindowW(UIThreadInvoker::s_MessengerProc, -3, 0, 0, 0, v1);
    *((_BYTE *)v2 + 4) = 0;
  }
  else
  {
    v2 = 0;
  }
  *((_DWORD *)a1 + 15) = v2;
  if ( v2 )
  {
    ControllerInUIThread = CSettingsFlow::_CreateControllerInUIThread(a1);
    if ( ControllerInUIThread < 0 )
    {
      v5 = (HWND *)*((_DWORD *)a1 + 15);
      v6 = v5;
      if ( v5 )
      {
        if ( *v5 )
        {
          DestroyWindow(*v5);
          v5 = v6;
        }
        operator delete(v5);
      }
      *((_DWORD *)a1 + 15) = 0;
    }
  }
  else
  {
    ControllerInUIThread = -2147024882;
  }
  *((_DWORD *)a1 + 17) = ControllerInUIThread;
  return (unsigned int)ControllerInUIThread >> 31;
}
