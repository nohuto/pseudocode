/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AAEJXZ @ 0x103A6DF4
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UAGJXZ @ 0x103A6B30 (-LoadImageW@CSplashScreenUIController@@UAGJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AAEJXZ @ 0x103A70DE (-_UpdateImage@CSplashScreenUIController@@AAEJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z @ 0x103A5BB6 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9f346a29b7ee028c90c21cff28e1a543___ @ 0x103A5DAC (Windows--Internal--ComTaskPool--QueueTask__lambda_9f346a29b7ee028c90c21cff28e1a543___.c)
 *     _lambda_9f346a29b7ee028c90c21cff28e1a543_::_lambda_9f346a29b7ee028c90c21cff28e1a543__0 @ 0x103A5FEF (_lambda_9f346a29b7ee028c90c21cff28e1a543_--_lambda_9f346a29b7ee028c90c21cff28e1a543__0.c)
 */

int __thiscall CSplashScreenUIController::_LoadImageAsync(CSplashScreenUIController *this)
{
  int v2; // edi
  volatile signed __int32 *v3; // eax
  volatile signed __int32 *v4; // ebx
  volatile signed __int32 *v5; // eax
  volatile signed __int32 **v6; // eax
  CAgileObjectContainer *v7; // ecx
  CAgileObjectContainer *v8; // ecx
  CAgileObjectContainer *v10; // [esp+10h] [ebp-34h] BYREF
  std::_Ref_count_base *v11; // [esp+20h] [ebp-24h]
  volatile signed __int32 *v12; // [esp+24h] [ebp-20h] BYREF
  volatile signed __int32 *v13; // [esp+28h] [ebp-1Ch]
  volatile signed __int32 *v14; // [esp+2Ch] [ebp-18h] BYREF
  volatile signed __int32 *v15; // [esp+30h] [ebp-14h] BYREF
  CAgileObjectContainer *v16[3]; // [esp+34h] [ebp-10h] BYREF
  int v17; // [esp+40h] [ebp-4h]

  v2 = 0;
  if ( !*((_BYTE *)this + *((_DWORD *)this + 11) + 76) )
  {
    v16[0] = 0;
    v17 = 0;
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>((struct IUnknown *)this, v16);
    if ( v2 >= 0 )
    {
      v3 = (volatile signed __int32 *)*((_DWORD *)this + 9);
      v12 = 0;
      v13 = 0;
      v4 = (volatile signed __int32 *)*((_DWORD *)this + 18);
      v15 = v3;
      v14 = (volatile signed __int32 *)*((_DWORD *)this + 11);
      v5 = (volatile signed __int32 *)*((_DWORD *)this + 17);
      if ( v4 )
        _InterlockedIncrement(v4 + 1);
      v13 = v4;
      v12 = v5;
      LOBYTE(v17) = 1;
      v6 = lambda_9f346a29b7ee028c90c21cff28e1a543_::_lambda_9f346a29b7ee028c90c21cff28e1a543__0(
             (volatile signed __int32 **)&v10,
             (volatile signed __int32 **)v16,
             &v14,
             &v15,
             &v12);
      LOBYTE(v17) = 2;
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_9f346a29b7ee028c90c21cff28e1a543___(
             *((_DWORD *)this + 20),
             (int)v6);
      LOBYTE(v17) = 3;
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      v7 = v10;
      if ( v10 )
      {
        v10 = 0;
        CAgileObjectContainer::Release(v7);
      }
      LOBYTE(v17) = 1;
      if ( v2 >= 0 )
        *((_BYTE *)this + *((_DWORD *)this + 11) + 76) = 1;
      LOBYTE(v17) = 0;
      if ( v4 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
    }
    v17 = -1;
    v8 = v16[0];
    if ( v16[0] )
    {
      v16[0] = 0;
      CAgileObjectContainer::Release(v8);
    }
  }
  return v2;
}
