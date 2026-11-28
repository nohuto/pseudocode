/*
 * XREFs of ?ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x102453C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245495 (-_CalculatePopupRect@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?_RegisterForServices@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245871 (-_RegisterForServices@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245BFF (-_Show@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E02 (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245F7A (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ.c)
 */

void *__stdcall CMiracastBannerExperienceManager::ShowFlyout(CMiracastBannerExperienceManager *this)
{
  _DWORD *v1; // eax
  void *v2; // edi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-34h]
  const char *v6; // [esp+4h] [ebp-30h]
  int v7[9]; // [esp+8h] [ebp-2Ch] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)dword_10054378,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v2 = (void *)CMiracastBannerExperienceManager::_RegisterForServices(this);
  if ( (int)v2 < 0 )
  {
    v3 = 316;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v2,
      v5,
      v6,
      v7[0]);
    return v2;
  }
  v2 = (void *)CMiracastBannerExperienceManager::_CalculatePopupRect(this);
  if ( (int)v2 < 0 )
  {
    v3 = 318;
    goto LABEL_5;
  }
  CMiracastBannerExperienceManager::_UpdateViewPosition(this);
  *((_BYTE *)this + 141) = 1;
  CMiracastBannerExperienceManager::_StopDestroyTimer(this);
  CMiracastBannerExperienceManager::_Show(this);
  return 0;
}
