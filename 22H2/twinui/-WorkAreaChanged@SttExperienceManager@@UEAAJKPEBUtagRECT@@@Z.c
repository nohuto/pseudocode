/*
 * XREFs of ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180025960
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x180025904 (-SetWindowPosition@SttExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SttExperienceManager::WorkAreaChanged(
        SttExperienceManager *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 208);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  v5 = SttExperienceManager::SetWindowPosition((SttExperienceManager *)((char *)this - 120));
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A5,
      (unsigned int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      v8);
  else
    v6 = 0;
  if ( v3 )
    LeaveCriticalSection(v3);
  return v6;
}
