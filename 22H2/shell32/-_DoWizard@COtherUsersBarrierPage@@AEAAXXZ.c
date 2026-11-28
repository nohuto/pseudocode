/*
 * XREFs of ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x180445528
 * Callers:
 *     ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180445200 (-OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180034A00 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??_GCWizardThread@@QEAAPEAXI@Z @ 0x180444FD8 (--_GCWizardThread@@QEAAPEAXI@Z.c)
 *     ?DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z @ 0x180445038 (-DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z.c)
 */

void __fastcall COtherUsersBarrierPage::_DoWizard(COtherUsersBarrierPage *this)
{
  CWizardThread *v2; // rax
  CWizardThread *v3; // rbx
  HWND v4; // [rsp+48h] [rbp+10h] BYREF
  CWizardThread *v5; // [rsp+50h] [rbp+18h]

  if ( (int)DUI_GetElementRootHWND(this, &v4) >= 0 )
  {
    v2 = (CWizardThread *)operator new(0x20uLL);
    v5 = v2;
    v3 = v2;
    if ( v2 )
    {
      *(_OWORD *)v2 = 0LL;
      *((_OWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      if ( (int)CWizardThread::DoWizardThread(
                  v3,
                  (__int64)v4,
                  *((_DWORD *)this + 60),
                  *((const WCHAR **)this + 31),
                  *((const WCHAR **)this + 32)) < 0 )
        CWizardThread::`scalar deleting destructor'(v3);
    }
  }
}
