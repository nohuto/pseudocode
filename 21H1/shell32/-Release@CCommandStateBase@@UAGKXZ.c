/*
 * XREFs of ?Release@CCommandStateBase@@UAGKXZ @ 0x698DFCF0
 * Callers:
 *     _CCommonCommandState_CreateInstance@12 @ 0x698DFC40 (_CCommonCommandState_CreateInstance@12.c)
 *     ?Release@CCommandStateBase@@W7AGKXZ @ 0x699AA880 (-Release@CCommandStateBase@@W7AGKXZ.c)
 *     ?Release@CCommandStateBase@@WM@AGKXZ @ 0x699AA890 (-Release@CCommandStateBase@@WM@AGKXZ.c)
 *     _COpenSearchViewSiteState_CreateInstance@12 @ 0x69AA0200 (_COpenSearchViewSiteState_CreateInstance@12.c)
 *     _CPlayCommandState_CreateInstance@12 @ 0x69AA0310 (_CPlayCommandState_CreateInstance@12.c)
 *     _CSyncCommandState_CreateInstance@12 @ 0x69AA0540 (_CSyncCommandState_CreateInstance@12.c)
 *     _CHomeGroupCommandState_CreateInstance@12 @ 0x69B6AE40 (_CHomeGroupCommandState_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_ECCommandStateBase@@MAEPAXI@Z @ 0x698DFD30 (--_ECCommandStateBase@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CCommandStateBase::Release(CCommandStateBase *this)
{
  signed __int32 v1; // edi
  void *(__thiscall *v3)(CCommandStateBase *__hidden, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v3 = *(void *(__thiscall **)(CCommandStateBase *__hidden, char))(*(_DWORD *)this + 20);
    if ( v3 == CCommandStateBase::`vector deleting destructor' )
      CCommandStateBase::`vector deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
