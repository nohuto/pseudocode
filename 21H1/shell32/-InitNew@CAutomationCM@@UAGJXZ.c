/*
 * XREFs of ?InitNew@CAutomationCM@@UAGJXZ @ 0x69B87560
 * Callers:
 *     ??_GCAutomationCM@@AAEPAXI@Z @ 0x69B87471 (--_GCAutomationCM@@AAEPAXI@Z.c)
 *     ?Load@CAutomationCM@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69B87680 (-Load@CAutomationCM@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z @ 0x698FF198 (--$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

int __stdcall CAutomationCM::InitNew(CAutomationCM *this)
{
  int result; // eax

  SafeRelease<IDispatch>((CShellFolderView **)this + 4);
  SysFreeString(*((BSTR *)this + 5));
  *((_DWORD *)this + 5) = 0;
  if ( *((_DWORD *)this + 13) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 13), CAutomationCM::_DestroyVARIANTARG, 0);
    *((_DWORD *)this + 13) = 0;
  }
  *((_DWORD *)this + 11) = 0;
  result = 0;
  *((_DWORD *)this + 7) = 0;
  return result;
}
