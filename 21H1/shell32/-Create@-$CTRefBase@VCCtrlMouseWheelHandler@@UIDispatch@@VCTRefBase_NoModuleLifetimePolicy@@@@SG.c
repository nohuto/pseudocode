/*
 * XREFs of ?Create@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCCtrlMouseWheelHandler@@@Z @ 0x69BAD2BD
 * Callers:
 *     ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJABU_GUID@@PAPAX@Z @ 0x69BAD308 (-CreateInstance@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePoli.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Create(_DWORD *this)
{
  int v2; // esi
  LPVOID v3; // eax

  v2 = -2147024882;
  *this = 0;
  v3 = operator new(0x10u);
  if ( v3 )
  {
    *((_DWORD *)v3 + 1) = 0;
    *((_DWORD *)v3 + 3) = 0;
    *(_DWORD *)v3 = &CCtrlMouseWheelHandler::`vftable'{for `CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>'};
    *((_DWORD *)v3 + 2) = &CCtrlMouseWheelHandler::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
  {
    *this = v3;
    _InterlockedIncrement((volatile signed __int32 *)v3 + 1);
    return 0;
  }
  return v2;
}
