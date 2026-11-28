/*
 * XREFs of ?SetAllowPointerActivation@GamingOverlayExperienceManager@@UEAAJE@Z @ 0x1800B6760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetAllowPointerActivation(
        GamingOverlayExperienceManager *this,
        char a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v5 = *((_QWORD *)this + 9);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)v5 + 120LL))(v5, a2 == 0);
    v7 = v6;
    if ( v6 >= 0 )
      goto LABEL_3;
    v10 = (unsigned int)v6;
    v9 = 969LL;
  }
  else
  {
    v7 = -2147467261;
    v9 = 965LL;
    v10 = 2147500035LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)v10);
LABEL_3:
  if ( v2 )
    LeaveCriticalSection(v2);
  return v7;
}
