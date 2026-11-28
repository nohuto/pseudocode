/*
 * XREFs of ?ShowForApp@EdgeUiHint@@UAGJPAUIUnknown@@PAUIImmersiveApplication@@_N@Z @ 0x10238F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IUnknown_GetScaleFactor@@YGJPAUIUnknown@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1019F74C (-IUnknown_GetScaleFactor@@YGJPAUIUnknown@@PAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

int __stdcall EdgeUiHint::ShowForApp(EdgeUiHint *this, struct IUnknown *a2, DWM_TIMING_INFO *a3, bool a4)
{
  HRESULT v4; // esi
  void *v5; // eax
  bool v6; // bl
  int v7; // ecx
  int v8; // esi
  int v9; // ebx
  LANGID ThreadUILanguage; // ax
  bool v11; // zf
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ecx
  int v16; // edx
  int v17; // ecx
  int WindowInBand; // eax
  WPARAM v20; // [esp-Ch] [ebp-2Ch]
  DWM_TIMING_INFO *v21; // [esp-8h] [ebp-28h]
  LPARAM v22; // [esp-4h] [ebp-24h]
  unsigned int v23; // [esp+Ch] [ebp-14h] BYREF
  int v24; // [esp+10h] [ebp-10h]
  int v25; // [esp+14h] [ebp-Ch]
  int v26; // [esp+18h] [ebp-8h]
  int retaddr; // [esp+24h] [ebp+4h]

  v4 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    if ( IsWindowVisible(*((HWND *)this + 4)) )
    {
LABEL_33:
      if ( a4 )
        *((_DWORD *)this + 5) = SetTimer((HWND)*((_DWORD *)this + 4), 0x138800000001uLL, 0, (TIMERPROC)HIDWORD(v22));
      return v4;
    }
LABEL_28:
    v4 = DwmpBeginTransitionRequest((HWND)4, v21);
    if ( v4 >= 0 )
      v4 = DwmpTransitionWindow(*((_DWORD *)this + 4), (UUID *)0x100019);
    ShowWindow(*((HWND *)this + 4), 8);
    UpdateWindow(*((HWND *)this + 4));
    HIDWORD(v20) = 4;
    if ( v4 < 0 )
    {
      LODWORD(v20) = 4;
      SendMessageW(*((HWND *)this + 4), 0x32Au, v20, v22);
      v4 = 0;
    }
    else
    {
      DwmpEndTransitionRequest(4u, (MilMatrix3x2D *)v22);
    }
    goto LABEL_33;
  }
  IUnknown_GetScaleFactor(a2, (_DWORD *)this + 7);
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  LODWORD(v22) = &v23;
  v21 = a3;
  v5 = (void *)(*(int (__thiscall **)(_DWORD))(a3->cbSize + 100))(*(_DWORD *)(a3->cbSize + 100));
  v4 = (HRESULT)v5;
  if ( (int)v5 >= 0 )
  {
    v6 = *((_DWORD *)this + 3) == 2 || *((_DWORD *)this + 3) == 3;
    v7 = *((_DWORD *)this + 7);
    v8 = 80 * v7 / 100;
    if ( v6 )
    {
      v9 = 16 * v7 / 100;
    }
    else
    {
      v9 = 80 * v7 / 100;
      v8 = 16 * v7 / 100;
    }
    ThreadUILanguage = GetThreadUILanguage();
    v11 = IsBiDiLocale((void *)ThreadUILanguage) == 0;
    v12 = *((_DWORD *)this + 3);
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 1 )
          {
            v4 = -2147418113;
            wil::details::in1diag3::Return_Hr(
              232,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
              (void *)0x8000FFFF,
              (unsigned int)a3,
              (const char *)&v23,
              SHIDWORD(v22));
            return v4;
          }
          v15 = v23 + (int)(v25 - v23 - v8) / 2;
          v16 = v26 - v9;
        }
        else
        {
          v16 = v24;
          v15 = v23 + (int)(v25 - v23 - v8) / 2;
        }
        goto LABEL_25;
      }
      if ( v11 )
      {
        v17 = v25;
LABEL_23:
        v15 = v17 - v8;
        goto LABEL_24;
      }
    }
    else if ( !v11 )
    {
      v17 = v25 - v23;
      goto LABEL_23;
    }
    v15 = v23;
LABEL_24:
    v16 = v24 + (v26 - v24 - v9) / 2;
LABEL_25:
    WindowInBand = CreateWindowInBand(
                     134742144,
                     L"EdgeUiInputHintWndClass",
                     0,
                     0x80000000,
                     v15,
                     v16,
                     v8,
                     v9,
                     0,
                     0,
                     &_ImageBase,
                     (char *)this - 12,
                     7);
    *((_DWORD *)this + 4) = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
               a3,
               (unsigned int)&v23,
               (const char *)HIDWORD(v22));
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    117,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    v5,
    (unsigned int)a3,
    (const char *)&v23,
    SHIDWORD(v22));
  return v4;
}
