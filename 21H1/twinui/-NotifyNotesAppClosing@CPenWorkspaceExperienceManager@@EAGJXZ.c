/*
 * XREFs of ?NotifyNotesAppClosing@CPenWorkspaceExperienceManager@@EAGJXZ @ 0x10251FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8 (-Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z.c)
 */

int __stdcall CPenWorkspaceExperienceManager::NotifyNotesAppClosing(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v1; // eax
  int v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-34h]
  const char *v6; // [esp+4h] [ebp-30h]
  int v7[9]; // [esp+8h] [ebp-2Ch] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)dword_10055658,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  if ( !*((_DWORD *)this + 95) )
  {
    v2 = -2147418113;
    v3 = 804;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (void *)v2,
      v5,
      v6,
      v7[0]);
    return v2;
  }
  v2 = (int)CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 32), 1);
  if ( v2 < 0 )
  {
    v3 = 806;
    goto LABEL_5;
  }
  return 0;
}
