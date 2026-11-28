/*
 * XREFs of ?Init@CSplashScreenUIController@@QAEJ_N@Z @ 0x103A69FF
 * Callers:
 *     ?_CreateSplashScreenUIController@@YGJPAUHWND__@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPAPAUISplashScreenUI@@@Z @ 0x103A6D42 (-_CreateSplashScreenUIController@@YGJPAUHWND__@@AAV-$shared_ptr@VCSplashScreenConfiguration@Spla.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsHighContrast@@YGHXZ @ 0x101EC40C (-IsHighContrast@@YGHXZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z @ 0x103A5BB6 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a721ed20fd8f5dce41358d704f1a3b0d___ @ 0x103A5E14 (Windows--Internal--ComTaskPool--QueueTask__lambda_a721ed20fd8f5dce41358d704f1a3b0d___.c)
 *     wil::ResultFromException__lambda_b2d6cbee8a0b5b15858393bf05a4c814___ @ 0x103A5F0C (wil--ResultFromException__lambda_b2d6cbee8a0b5b15858393bf05a4c814___.c)
 *     _lambda_a721ed20fd8f5dce41358d704f1a3b0d_::_lambda_a721ed20fd8f5dce41358d704f1a3b0d__0 @ 0x103A6092 (_lambda_a721ed20fd8f5dce41358d704f1a3b0d_--_lambda_a721ed20fd8f5dce41358d704f1a3b0d__0.c)
 *     ?_CreateDuiElement@CSplashScreenUIController@@AAEJXZ @ 0x103A6CE7 (-_CreateDuiElement@CSplashScreenUIController@@AAEJXZ.c)
 */

int __thiscall CSplashScreenUIController::Init(CSplashScreenUIController *this, bool a2)
{
  int DuiElement; // edi
  volatile signed __int32 *v4; // ebx
  int v5; // eax
  void *v6; // eax
  CAgileObjectContainer *v7; // ecx
  DWORD v8; // eax
  int *v9; // ecx
  CAgileObjectContainer *v10; // ecx
  _BYTE v12[4]; // [esp+10h] [ebp-2Ch] BYREF
  std::_Ref_count_base *v13; // [esp+14h] [ebp-28h]
  DWORD *v14; // [esp+18h] [ebp-24h] BYREF
  CAgileObjectContainer *v15; // [esp+1Ch] [ebp-20h]
  int v16; // [esp+20h] [ebp-1Ch] BYREF
  volatile signed __int32 *v17; // [esp+24h] [ebp-18h]
  DWORD v18; // [esp+28h] [ebp-14h] BYREF
  CAgileObjectContainer *v19[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v20; // [esp+38h] [ebp-4h]

  DuiElement = CSplashScreenUIController::_CreateDuiElement(this);
  if ( DuiElement < 0 )
    return DuiElement;
  v19[0] = 0;
  v20 = 0;
  DuiElement = CAgileObjectContainer::CreateInstance<ISplashScreenUI>((struct IUnknown *)this, v19);
  if ( DuiElement >= 0 )
  {
    v16 = 0;
    v17 = 0;
    v4 = (volatile signed __int32 *)*((_DWORD *)this + 18);
    v5 = *((_DWORD *)this + 17);
    if ( v4 )
      _InterlockedIncrement(v4 + 1);
    v17 = v4;
    v16 = v5;
    LOBYTE(v20) = 1;
    v6 = lambda_a721ed20fd8f5dce41358d704f1a3b0d_::_lambda_a721ed20fd8f5dce41358d704f1a3b0d__0(
           v12,
           &v16,
           &a2,
           (volatile signed __int32 **)v19);
    LOBYTE(v20) = 2;
    DuiElement = Windows::Internal::ComTaskPool::QueueTask__lambda_a721ed20fd8f5dce41358d704f1a3b0d___(
                   *((_DWORD *)this + 20),
                   (int)v6);
    LOBYTE(v20) = 3;
    v7 = v15;
    if ( v15 )
    {
      v15 = 0;
      CAgileObjectContainer::Release(v7);
    }
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    LOBYTE(v20) = 1;
    if ( IsHighContrast() )
    {
      v8 = GetSysColor(5) | 0xFF000000;
      v18 = v8;
    }
    else
    {
      v15 = this;
      v14 = &v18;
      if ( wil::ResultFromException__lambda_b2d6cbee8a0b5b15858393bf05a4c814___(&v14) < 0 )
        goto LABEL_14;
      v8 = v18;
    }
    DuiElement = DirectUI::Element::SetBackgroundColor(*((DirectUI::Element **)this + 10), v8);
LABEL_14:
    LOBYTE(v20) = 0;
    if ( v4 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
  }
  v9 = (int *)*((_DWORD *)this + 10);
  if ( DuiElement < 0 )
  {
    DirectUI::Element::Destroy((DirectUI::Element *)v9, 1);
    *((_DWORD *)this + 10) = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=(v9 + 33, (int)this);
  }
  v20 = -1;
  v10 = v19[0];
  if ( v19[0] )
  {
    v19[0] = 0;
    CAgileObjectContainer::Release(v10);
  }
  return DuiElement;
}
