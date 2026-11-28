/*
 * XREFs of ?_UnregisterForServices@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245EC6
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EAE@XZ @ 0x10243DD7 (--1CMiracastBannerExperienceManager@@EAE@XZ.c)
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244240 (-DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 *     ?HideFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244610 (-HideFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CMiracastBannerExperienceManager::_UnregisterForServices(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // eax
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-38h]
  const char *v6; // [esp+4h] [ebp-34h]
  int v7; // [esp+8h] [ebp-30h]
  _BYTE v8[36]; // [esp+10h] [ebp-28h] BYREF
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&word_10053F72,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  if ( *((_DWORD *)this + 40) )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 11) + 16))(
                   *(_DWORD *)(**((_DWORD **)this + 11) + 16),
                   *((_DWORD *)this + 11),
                   *((_DWORD *)this + 40));
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        v3,
        v5,
        v6,
        v7);
    *((_DWORD *)this + 40) = 0;
  }
  if ( *((_DWORD *)this + 39) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 41) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 41) + 16),
      *((_DWORD *)this + 41),
      *((_DWORD *)this + 39));
    *((_DWORD *)this + 39) = 0;
  }
  return 0;
}
