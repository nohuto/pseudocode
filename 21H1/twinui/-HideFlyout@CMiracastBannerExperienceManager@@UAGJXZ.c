/*
 * XREFs of ?HideFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244610
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245EC6 (-_UnregisterForServices@CMiracastBannerExperienceManager@@AAEJXZ.c)
 */

void *__stdcall CMiracastBannerExperienceManager::HideFlyout(CMiracastBannerExperienceManager *this)
{
  _DWORD *v1; // eax
  void *v2; // eax
  int v3; // ecx
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-30h]
  int v8[9]; // [esp+8h] [ebp-2Ch] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)&word_1005433A,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v2 = (void *)CMiracastBannerExperienceManager::_UnregisterForServices(this);
  v4 = v2;
  if ( (int)v2 >= 0 )
  {
    CSingleViewShellExperience::Hide((int)this + 272, v3);
    *((_BYTE *)this + 143) = 1;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      332,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v2,
      v6,
      v7,
      v8[0]);
    return v4;
  }
}
