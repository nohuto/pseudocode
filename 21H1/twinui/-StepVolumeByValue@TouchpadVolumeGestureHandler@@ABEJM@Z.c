/*
 * XREFs of ?StepVolumeByValue@TouchpadVolumeGestureHandler@@ABEJM@Z @ 0x103B82B8
 * Callers:
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z @ 0x103B7F40 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall TouchpadVolumeGestureHandler::StepVolumeByValue(TouchpadVolumeGestureHandler *this, float a2)
{
  void *v3; // eax
  void *v4; // esi
  double v6; // st6
  double v7; // st4
  double v8; // st7
  int (__thiscall *v9)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  void *v10; // eax
  void *v11; // eax
  int v12; // edx
  void *v13; // eax
  float v14; // [esp+8h] [ebp-24h]
  unsigned int v15; // [esp+10h] [ebp-1Ch]
  const char *v16; // [esp+14h] [ebp-18h]
  int v17; // [esp+18h] [ebp-14h]
  double v18; // [esp+18h] [ebp-14h]
  int v19; // [esp+20h] [ebp-Ch] BYREF
  float v20; // [esp+24h] [ebp-8h]
  float v21; // [esp+28h] [ebp-4h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, float *))(**((_DWORD **)this + 5) + 36))(
                 *(_DWORD *)(**((_DWORD **)this + 5) + 36),
                 *((_DWORD *)this + 5),
                 &v21);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      110,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v3,
      v15,
      v16,
      v17);
    return v4;
  }
  v6 = v21 + a2;
  if ( v6 >= 1.0 )
    v7 = 1.0;
  else
    v7 = v6;
  if ( v7 >= 0.0 )
  {
    if ( v6 >= 1.0 )
      v6 = 1.0;
  }
  else
  {
    v6 = 0.0;
  }
  v20 = v6;
  v18 = v20;
  v8 = v20;
  v20 = v20 - v21;
  if ( fabs(v20) >= 0.00000011920929 )
  {
    v14 = v8;
    v9 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 5) + 28);
    v10 = (void *)v9(v9, *((_DWORD *)this + 5), LODWORD(v14), 0);
    v4 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        116,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        v10,
        v15,
        v16,
        SLODWORD(v18));
      return v4;
    }
    v11 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 5) + 60))(
                    *(_DWORD *)(**((_DWORD **)this + 5) + 60),
                    *((_DWORD *)this + 5),
                    &v19);
    v4 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        119,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        v11,
        v15,
        v16,
        SLODWORD(v18));
      return v4;
    }
    v20 = v18 - 0.0;
    v12 = fabs(v20) < 0.00000011920929;
    if ( v12 != v19 )
    {
      v13 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 5) + 56))(
                      *(_DWORD *)(**((_DWORD **)this + 5) + 56),
                      *((_DWORD *)this + 5),
                      v12,
                      0);
      v4 = v13;
      if ( (int)v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          128,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
          v13,
          v15,
          v16,
          SLODWORD(v18));
        return v4;
      }
    }
  }
  return 0;
}
