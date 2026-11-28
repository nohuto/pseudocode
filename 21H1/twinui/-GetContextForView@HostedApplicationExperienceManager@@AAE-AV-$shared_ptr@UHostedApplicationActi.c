/*
 * XREFs of ?GetContextForView@HostedApplicationExperienceManager@@AAE?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B87AC
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B931A (-HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101B9A80 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWin.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     std::_Find_if_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_____lambda_9ca304f0458acccd0cba38a7495f62a6___ @ 0x101B6C6E (std--_Find_if_std--shared_ptr_HostedApplicationExperienceManager--HostedApplicationActivationCon.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AAEXPAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x101B6FC3 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 */

int *__thiscall HostedApplicationExperienceManager::GetContextForView(_DWORD *this, int *a2, int **a3)
{
  int *v4; // edx
  int *v5; // ecx
  int *v6; // eax
  int v7; // ecx
  volatile signed __int32 *v8; // ecx
  int *v9; // edx
  int v10; // eax
  char v11; // bl
  int v12; // eax
  char v14; // [esp-4h] [ebp-24h]
  int v15; // [esp+Ch] [ebp-14h] BYREF
  std::_Ref_count_base *v16; // [esp+10h] [ebp-10h]
  int v17; // [esp+14h] [ebp-Ch] BYREF
  std::_Ref_count_base *v18; // [esp+18h] [ebp-8h]
  int v19; // [esp+1Ch] [ebp-4h]

  v4 = (int *)this[30];
  v5 = (int *)this[29];
  v19 = 0;
  v6 = std::_Find_if_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_____lambda_9ca304f0458acccd0cba38a7495f62a6___(
         v5,
         v4,
         a3);
  if ( v6 == (int *)this[30] )
  {
    v15 = 0;
    v16 = 0;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
      &v15,
      v7);
    v8 = (volatile signed __int32 *)v18;
    v9 = &v15;
    v14 = 5;
  }
  else
  {
    v8 = (volatile signed __int32 *)v6[1];
    v10 = *v6;
    if ( v8 )
      _InterlockedIncrement(v8 + 1);
    v18 = (std::_Ref_count_base *)v8;
    v9 = &v17;
    v17 = v10;
    v14 = 6;
  }
  v11 = v14;
  *a2 = 0;
  a2[1] = 0;
  if ( a2 != v9 )
  {
    a2[1] = v9[1];
    v12 = *v9;
    v9[1] = 0;
    *v9 = 0;
    v8 = (volatile signed __int32 *)v18;
    *a2 = v12;
  }
  if ( (v14 & 2) != 0 )
  {
    v11 = v14 & 0xFD;
    if ( v8 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
  }
  if ( (v11 & 1) != 0 && v16 )
    std::_Ref_count_base::_Decref(v16);
  return a2;
}
