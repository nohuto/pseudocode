/*
 * XREFs of ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IAEJABURect@Foundation@Windows@@@Z @ 0x10259DD1
 * Callers:
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z @ 0x1013C4CB (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z @ 0x10259740 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x10259947 (-RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::SetTrayItemRect(
        CBaseTrayFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2)
{
  int v3; // edx
  int v4; // esi
  int v5; // edx
  int *v7; // edi
  int v8; // esi
  LANGID ThreadUILanguage; // ax
  int v10; // ecx
  int v11; // ecx
  void *v12; // eax
  void *v13; // eax
  unsigned int v14; // [esp+0h] [ebp-4Ch]
  const char *v15; // [esp+4h] [ebp-48h]
  int v16; // [esp+8h] [ebp-44h]
  int v17; // [esp+Ch] [ebp-40h] BYREF
  struct _AppBarData pData; // [esp+10h] [ebp-3Ch] BYREF
  int v19; // [esp+38h] [ebp-14h]
  int v20; // [esp+3Ch] [ebp-10h]
  int v21; // [esp+40h] [ebp-Ch]
  void *retaddr; // [esp+50h] [ebp+4h]

  if ( *((float *)a2 + 2) >= 1.0 && *((float *)a2 + 3) >= 1.0 )
  {
    *((_DWORD *)this + 71) = (int)*((float *)a2 + 1);
    *((_DWORD *)this + 70) = (int)*(float *)a2;
    *((_DWORD *)this + 72) = (int)(*(float *)a2 + *((float *)a2 + 2));
    v3 = (int)(*((float *)a2 + 3) + *((float *)a2 + 1));
    goto LABEL_16;
  }
  pData.cbSize = 36;
  memset(&pData.hWnd, 0, 0x20u);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
  {
    v4 = -2147418113;
    v5 = 711;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v5,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (void *)v4,
      v14,
      v15,
      v16);
    return v4;
  }
  v7 = (int *)((char *)this + 280);
  if ( !CopyRect((LPRECT)((char *)this + 280), &pData.rc) )
  {
    v4 = -2147467259;
    v5 = 712;
    goto LABEL_6;
  }
  v8 = *((_DWORD *)this + 73) - *((_DWORD *)this + 71);
  if ( v8 >= *((_DWORD *)this + 72) - *v7 )
    v8 = *((_DWORD *)this + 72) - *v7;
  ThreadUILanguage = GetThreadUILanguage();
  if ( IsBiDiLocale((void *)ThreadUILanguage) )
    v10 = *v7;
  else
    v10 = *((_DWORD *)this + 72) - v8;
  v3 = *((_DWORD *)this + 73);
  *v7 = v10;
  *((_DWORD *)this + 71) = v3 - v8;
  *((_DWORD *)this + 72) = v10 + v8;
LABEL_16:
  *((_DWORD *)this + 73) = v3;
  v17 = 0;
  v11 = *((_DWORD *)this + 8);
  HIDWORD(pData.lParam) = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( v11 )
  {
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, char *, int *))(*(_DWORD *)v11 + 20))(
                    *(_DWORD *)(*(_DWORD *)v11 + 20),
                    v11,
                    (char *)&pData.lParam + 4,
                    &v17);
    if ( (int)v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v12,
        v14,
        v15,
        v16);
  }
  v13 = (void *)CBaseTrayFlyoutExperienceManager::RecalculateClipRect(
                  (int)this,
                  (const RECT *)((char *)&pData.lParam + 4),
                  v17);
  v4 = (int)v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      736,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v13,
      v14,
      v15,
      v16);
    return v4;
  }
  return 0;
}
