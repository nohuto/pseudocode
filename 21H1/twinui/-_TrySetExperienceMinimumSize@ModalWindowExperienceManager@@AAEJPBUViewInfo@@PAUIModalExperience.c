/*
 * XREFs of ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AAEJPBUViewInfo@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PBUtagRECT@@_N@Z @ 0x102D5EC4
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x102D157C (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExpe.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

int __thiscall ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3,
        const struct tagRECT *lprc,
        bool a5)
{
  HMONITOR v5; // eax
  LONG v7; // ebx
  LONG v8; // edi
  void *v9; // eax
  int v10; // ecx
  signed int v11; // eax
  signed int v12; // eax
  void *v13; // [esp+0h] [ebp-50h]
  const char *v14; // [esp+4h] [ebp-4Ch]
  const char *v15; // [esp+8h] [ebp-48h]
  int StackCookie; // [esp+Ch] [ebp-44h] BYREF
  int StackCookie_4; // [esp+10h] [ebp-40h]
  int v18; // [esp+14h] [ebp-3Ch] BYREF
  int v19; // [esp+18h] [ebp-38h]
  float v20[2]; // [esp+1Ch] [ebp-34h] BYREF
  tagMONITORINFO mi; // [esp+24h] [ebp-2Ch] BYREF
  void *retaddr; // [esp+54h] [ebp+4h]

  StackCookie = (int)a2;
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v5 = MonitorFromRect(lprc, 2u);
  if ( !GetMonitorInfoW(v5, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             (int)retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v13,
             (unsigned int)v14,
             v15);
  v7 = mi.rcWork.right - mi.rcMonitor.left;
  v8 = mi.rcWork.bottom - mi.rcMonitor.top;
  if ( (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_DWORD *)a3 + 84))(
         *(_DWORD *)(*(_DWORD *)a3 + 84),
         a3,
         v20) < 0 )
  {
    if ( !a5 )
      return 0;
    v10 = StackCookie;
    v11 = (unsigned int)(100 * v7) / *(_DWORD *)(StackCookie + 68);
    StackCookie = 648;
    if ( v11 <= 648 )
      StackCookie = v11;
    v12 = (unsigned int)(100 * v8) / *(_DWORD *)(v10 + 68);
    StackCookie_4 = 650;
    if ( v12 <= 650 )
      StackCookie_4 = v12;
    v9 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**(_DWORD **)(v10 + 4) + 36))(
                   *(_DWORD *)(**(_DWORD **)(v10 + 4) + 36),
                   *(_DWORD *)(v10 + 4),
                   &StackCookie);
    if ( (int)v9 >= 0 )
      return 0;
  }
  else
  {
    v18 = (int)v20[0];
    if ( v18 >= v7 )
      v18 = v7;
    v19 = (int)v20[1];
    if ( v19 >= v8 )
      v19 = v8;
    v9 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**(_DWORD **)(StackCookie + 4) + 36))(
                   *(_DWORD *)(**(_DWORD **)(StackCookie + 4) + 36),
                   *(_DWORD *)(StackCookie + 4),
                   &v18);
    if ( (int)v9 >= 0 )
      return 0;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v9,
    (unsigned int)v13,
    v14,
    (int)v15);
  return 0;
}
