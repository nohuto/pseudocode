/*
 * XREFs of ?_StartTimers@SettingsController@@AAEJXZ @ 0x103602A8
 * Callers:
 *     ?Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z @ 0x1035F437 (-Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x101A3E46 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_1914d946384679fa48c22f681311fcc0___ @ 0x1035EC7C (DirectUI--SimpleTimer--SetHandler__lambda_1914d946384679fa48c22f681311fcc0___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_3c0a679618c1fb31f15b8626f0e5e4f4___ @ 0x1035ECC9 (DirectUI--SimpleTimer--SetHandler__lambda_3c0a679618c1fb31f15b8626f0e5e4f4___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_eaea4d883821b452a72ab31122abd46b___ @ 0x1035ED16 (DirectUI--SimpleTimer--SetHandler__lambda_eaea4d883821b452a72ab31122abd46b___.c)
 */

int __thiscall SettingsController::_StartTimers(SettingsController *this)
{
  void **v2; // eax
  void **v3; // ebx
  DirectUI::SimpleTimer *v4; // eax
  int v5; // ebx
  void **v6; // eax
  void **v7; // ebx
  DirectUI::SimpleTimer *v8; // eax
  void **v9; // eax
  void **v10; // ebx
  DirectUI::SimpleTimer *v11; // eax
  void **v12; // esi
  void **v14; // [esp+10h] [ebp-4h] BYREF

  v2 = (void **)operator new(0x10u);
  v3 = v2;
  if ( v2 )
  {
    *((float *)v2 + 2) = 0.5;
    *v2 = 0;
    v2[1] = 0;
    v2[3] = 0;
  }
  else
  {
    v3 = 0;
  }
  v14 = (void **)*((_DWORD *)this + 27);
  v4 = (DirectUI::SimpleTimer *)v14;
  *((_DWORD *)this + 27) = 0;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop(v4);
    operator delete(v14[1]);
    operator delete(v14);
  }
  *((_DWORD *)this + 27) = v3;
  if ( !v3 )
    return -2147024882;
  v14 = (void **)this;
  v5 = DirectUI::SimpleTimer::SetHandler__lambda_3c0a679618c1fb31f15b8626f0e5e4f4___(v3, &v14);
  if ( v5 >= 0 )
  {
    v6 = (void **)operator new(0x10u);
    v7 = v6;
    if ( v6 )
    {
      *((float *)v6 + 2) = 1.7;
      *v6 = 0;
      v6[1] = 0;
      v6[3] = 0;
    }
    else
    {
      v7 = 0;
    }
    v14 = (void **)*((_DWORD *)this + 28);
    v8 = (DirectUI::SimpleTimer *)v14;
    *((_DWORD *)this + 28) = 0;
    if ( v8 )
    {
      DirectUI::SimpleTimer::Stop(v8);
      operator delete(v14[1]);
      operator delete(v14);
    }
    *((_DWORD *)this + 28) = v7;
    if ( !v7 )
      return -2147024882;
    v14 = (void **)this;
    v5 = DirectUI::SimpleTimer::SetHandler__lambda_eaea4d883821b452a72ab31122abd46b___(v7, &v14);
    if ( v5 >= 0 )
    {
      v9 = (void **)operator new(0x10u);
      v10 = v9;
      if ( v9 )
      {
        *((float *)v9 + 2) = 5.5;
        *v9 = 0;
        v9[1] = 0;
        v9[3] = 0;
      }
      else
      {
        v10 = 0;
      }
      v14 = (void **)*((_DWORD *)this + 29);
      v11 = (DirectUI::SimpleTimer *)v14;
      *((_DWORD *)this + 29) = 0;
      if ( v11 )
      {
        DirectUI::SimpleTimer::Stop(v11);
        v12 = v14;
        operator delete(v14[1]);
        operator delete(v12);
      }
      *((_DWORD *)this + 29) = v10;
      if ( !v10 )
        return -2147024882;
      v14 = (void **)this;
      v5 = DirectUI::SimpleTimer::SetHandler__lambda_1914d946384679fa48c22f681311fcc0___(v10, &v14);
      if ( v5 >= 0 )
      {
        DirectUI::SimpleTimer::DelayedStart(
          *((DirectUI::SimpleTimer **)this + 27),
          *(float *)(*((_DWORD *)this + 27) + 8));
        DirectUI::SimpleTimer::DelayedStart(
          *((DirectUI::SimpleTimer **)this + 28),
          *(float *)(*((_DWORD *)this + 28) + 8));
        DirectUI::SimpleTimer::DelayedStart(
          *((DirectUI::SimpleTimer **)this + 29),
          *(float *)(*((_DWORD *)this + 29) + 8));
      }
    }
  }
  return v5;
}
