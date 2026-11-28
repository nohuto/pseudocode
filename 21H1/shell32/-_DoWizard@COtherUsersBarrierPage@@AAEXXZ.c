/*
 * XREFs of ?_DoWizard@COtherUsersBarrierPage@@AAEXXZ @ 0x69BFBF75
 * Callers:
 *     ?OnEvent@COtherUsersBarrierPage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFBD60 (-OnEvent@COtherUsersBarrierPage@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCWizardThread@@QAEPAXI@Z @ 0x69BFBB91 (--_GCWizardThread@@QAEPAXI@Z.c)
 *     ?DoWizardThread@CWizardThread@@QAEJPAUHWND__@@W4HGUI_STATUS_FLAGS@@PBG2@Z @ 0x69BFBC17 (-DoWizardThread@CWizardThread@@QAEJPAUHWND__@@W4HGUI_STATUS_FLAGS@@PBG2@Z.c)
 */

void __usercall COtherUsersBarrierPage::_DoWizard(COtherUsersBarrierPage *this@<ecx>, int a2@<esi>)
{
  HANDLE ProcessHeap; // eax
  CWizardThread *v4; // esi
  unsigned int v5; // ecx
  void *v6; // ecx
  SIZE_T v7; // [esp-8h] [ebp-20h]
  _BYTE v8[16]; // [esp+4h] [ebp-14h] BYREF
  int v9; // [esp+14h] [ebp-4h] BYREF

  if ( DUI_GetElementRootHWND((int)this, &v9) >= 0 )
  {
    HIDWORD(v7) = a2;
    LODWORD(v7) = 16;
    ProcessHeap = GetProcessHeap();
    v4 = (CWizardThread *)HeapAlloc(ProcessHeap, 8u, v7);
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
      _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *(_DWORD *)v4 = 0;
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *((_DWORD *)v4 + 3) = 0;
    if ( CWizardThread::DoWizardThread(
           v4,
           v9,
           *((_DWORD *)this + 38),
           *((const WCHAR **)this + 39),
           *((const WCHAR **)this + 40)) < 0 )
      CWizardThread::`scalar deleting destructor'(v4, v5);
  }
}
