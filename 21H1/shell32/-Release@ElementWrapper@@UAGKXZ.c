/*
 * XREFs of ?Release@ElementWrapper@@UAGKXZ @ 0x698BBEB0
 * Callers:
 *     ?CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z @ 0x698BADF1 (-CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z.c)
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BB520 (-_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698BB933 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?SetInnerObject@CFrameModule@@UAGJPAUIUnknown@@@Z @ 0x698BBE10 (-SetInnerObject@CFrameModule@@UAGJPAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall ElementWrapper::Release(ElementWrapper *this)
{
  signed __int32 v1; // edi
  DirectUI::Element *v2; // ecx
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    v2 = (DirectUI::Element *)*((_DWORD *)this + 2);
    *(_DWORD *)this = &ElementWrapper::`vftable';
    DirectUI::Element::DestroyAll(v2, 0);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 2), 0);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
