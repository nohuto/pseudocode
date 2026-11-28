/*
 * XREFs of ?SetWindowPosition@SttExperienceManager@@AAEJXZ @ 0x1012334E
 * Callers:
 *     ?WorkAreaChanged@SttExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x101232F0 (-WorkAreaChanged@SttExperienceManager@@UAGJKPBUtagRECT@@@Z.c)
 *     ?OnViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x103AD500 (-OnViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?put_DesiredPosition@SttExperienceManager@@UAGJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x103AE7E0 (-put_DesiredPosition@SttExperienceManager@@UAGJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

void *__thiscall SttExperienceManager::SetWindowPosition(SttExperienceManager *this)
{
  HMONITOR v3; // eax
  void *ScaleFactorForMonitor; // eax
  double v5; // st7
  int v6; // ebx
  int v7; // edi
  int v8; // edx
  int v9; // esi
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  void *v13; // eax
  void *v14; // esi
  unsigned int v15; // [esp+0h] [ebp-30h]
  const char *v16; // [esp+4h] [ebp-2Ch]
  int v17; // [esp+8h] [ebp-28h]
  float v18; // [esp+10h] [ebp-20h]
  int v19; // [esp+14h] [ebp-1Ch] BYREF
  SttExperienceManager *v20; // [esp+18h] [ebp-18h]
  int v21; // [esp+1Ch] [ebp-14h] BYREF
  int v22; // [esp+20h] [ebp-10h]
  int v23; // [esp+24h] [ebp-Ch]
  int v24; // [esp+28h] [ebp-8h]
  void *retaddr; // [esp+34h] [ebp+4h]

  v20 = this;
  if ( !*((_DWORD *)this + 24) || !*((_DWORD *)this + 25) )
    return 0;
  v19 = 100;
  v3 = MonitorFromWindow(0, 1u);
  ScaleFactorForMonitor = (void *)GetScaleFactorForMonitor(v3, &v19);
  if ( (int)ScaleFactorForMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      ScaleFactorForMonitor,
      v15,
      v16,
      v17);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 25) + 36))(
    *(_DWORD *)(**((_DWORD **)this + 25) + 36),
    *((_DWORD *)this + 25),
    &v21);
  v18 = (float)v19;
  v5 = v18 / 100.0;
  v6 = (int)(375.0 * v5);
  v7 = v21;
  v8 = (int)(v5 * 236.0);
  v9 = v22;
  switch ( *((_DWORD *)v20 + 36) )
  {
    case 0:
      v10 = (v23 - v21 - v6) / 2;
      v11 = v24 - v22 - (int)(v5 * 236.0);
      goto LABEL_9;
    case 1:
      v10 = 80;
      v12 = v24 - v22 - v8 - 80;
      goto LABEL_18;
    case 2:
      v10 = v23 - v21 - v6 - 80;
      v11 = v24 - v22 - v8;
LABEL_9:
      v12 = v11 - 80;
      goto LABEL_17;
    case 3:
      v10 = v23 - v21 - v6 - 80;
      v12 = (v24 - v22 - v8) / 2;
      goto LABEL_17;
    case 4:
      v10 = 80;
      v12 = (v24 - v22 - v8) / 2;
      goto LABEL_18;
    case 5:
      v10 = (v23 - v21 - v6) / 2;
      goto LABEL_16;
    case 6:
      v10 = 80;
      v12 = 80;
      goto LABEL_18;
    case 7:
      v10 = v23 - v21 - v6 - 80;
LABEL_16:
      v12 = 80;
LABEL_17:
      if ( v10 > 0 )
      {
LABEL_18:
        v7 = v10 + v21;
        v21 += v10;
      }
      v8 = (int)(v5 * 236.0);
      if ( v12 > 0 )
      {
        v9 = v12 + v22;
        v22 += v12;
      }
      break;
    default:
      break;
  }
  v23 = v7 + v6;
  v24 = v9 + v8;
  v13 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)v20 + 24) + 32))(
                  *(_DWORD *)(**((_DWORD **)v20 + 24) + 32),
                  *((_DWORD *)v20 + 24),
                  &v21);
  v14 = v13;
  if ( (int)v13 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    409,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    v13,
    v15,
    v16,
    v17);
  return v14;
}
