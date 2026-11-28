/*
 * XREFs of ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UAGJXZ @ 0x10258C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__stdcall CharmsBarStyleFlyoutExperienceManager::OnDismiss(CharmsBarStyleFlyoutExperienceManager *this)
{
  _DWORD *v1; // eax
  int v2; // ecx
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-30h]
  int v8[9]; // [esp+8h] [ebp-2Ch] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)&byte_1005602B,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v3 = CSingleViewShellExperience::Hide((int)this + 36, v2);
  v4 = v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      991,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v3,
      v6,
      v7,
      v8[0]);
  return v4;
}
