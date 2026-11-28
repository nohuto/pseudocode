/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ @ 0x1801E72CC
 * Callers:
 *     _OpenAs_RunDLLW_::_1_::dtor$0 @ 0x1801E7DDD (_OpenAs_RunDLLW_--_1_--dtor$0.c)
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801E896C (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
