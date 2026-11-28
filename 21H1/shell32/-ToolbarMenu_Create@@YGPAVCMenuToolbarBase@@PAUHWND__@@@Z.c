/*
 * XREFs of ?ToolbarMenu_Create@@YGPAVCMenuToolbarBase@@PAUHWND__@@@Z @ 0x69CE84CB
 * Callers:
 *     ?SetToolbar@CMenuBand@@UAGJPAUHWND__@@K@Z @ 0x69CD5C80 (-SetToolbar@CMenuBand@@UAGJPAUHWND__@@K@Z.c)
 * Callees:
 *     ??0CMenuToolbarBase@@QAE@PAVCMenuBand@@K@Z @ 0x698D0D50 (--0CMenuToolbarBase@@QAE@PAVCMenuBand@@K@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

struct CMenuToolbarBase *__thiscall ToolbarMenu_Create(void *this)
{
  HANDLE ProcessHeap; // eax
  CMenuToolbarBase *v3; // ecx
  struct CMenuToolbarBase *v4; // ecx
  struct CMenuToolbarBase *result; // eax
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-18h]
  _BYTE v8[16]; // [esp+4h] [ebp-10h] BYREF

  LODWORD(v7) = 96;
  ProcessHeap = GetProcessHeap();
  v3 = (CMenuToolbarBase *)HeapAlloc(ProcessHeap, 8u, v7);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
    _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  CMenuToolbarBase::CMenuToolbarBase(v3, 0, 0);
  *((_DWORD *)v4 + 22) = this;
  result = v4;
  *(_DWORD *)v4 = &CToolbarMenu::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)v4 + 1) = &CToolbarMenu::`vftable'{for `IObjectWithSite'};
  return result;
}
