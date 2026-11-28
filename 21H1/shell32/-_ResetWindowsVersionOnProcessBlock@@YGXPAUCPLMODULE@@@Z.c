/*
 * XREFs of ?_ResetWindowsVersionOnProcessBlock@@YGXPAUCPLMODULE@@@Z @ 0x69A7F67B
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall _ResetWindowsVersionOnProcessBlock(_DWORD *this)
{
  struct _PEB *v1; // edx
  int v2; // ecx
  int v3; // eax

  v1 = NtCurrentPeb();
  v2 = this[1] + *(_DWORD *)(this[1] + 60);
  if ( *(_WORD *)(v2 + 20) )
  {
    v3 = *(_DWORD *)(v2 + 76);
    if ( v3 )
    {
      v1->GdiSharedHandleTable = (PVOID)(unsigned __int8)v3;
      v1->ProcessStarterHelper = (PVOID)*(unsigned __int8 *)(v2 + 77);
      LOWORD(v1->GdiDCAttributeList) = *(_WORD *)(v2 + 78);
      v1->LoaderLock = (PRTL_CRITICAL_SECTION)((*(_DWORD *)(v2 + 76) ^ 0xBFFFFFFF) >> 30);
    }
  }
}
