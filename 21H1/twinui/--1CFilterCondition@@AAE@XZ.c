/*
 * XREFs of ??1CFilterCondition@@AAE@XZ @ 0x10322B5D
 * Callers:
 *     ?Release@CFilterCondition@@UAGKXZ @ 0x10325860 (-Release@CFilterCondition@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 *     ?Destroy@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QAEHXZ @ 0x102D7438 (-Destroy@-$CDPA_Base@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@.c)
 *     _DPA_DestroyCallback@12 @ 0x103D79F0 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CFilterCondition::~CFilterCondition(CFilterCondition *this)
{
  HDPA *v2; // edi

  v2 = (HDPA *)((char *)this + 48);
  *(_DWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_DWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  if ( *((_DWORD *)this + 12) )
  {
    DPA_DestroyCallback(*v2, DPA_ReleaseCB<IFilterCondition>, 0);
    *v2 = 0;
  }
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<IImageList2>((int *)this + 11);
  DllRelease();
  if ( *v2 )
    CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::Destroy(v2);
}
