/*
 * XREFs of ?GetContextForId@HostedApplicationExperienceManager@@AAE?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x101B86E5
 * Callers:
 *     ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UAGJIPAPAUIInspectable@@@Z @ 0x101B8850 (-GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UAGJIPAPAUIInspectable@@@Z.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101B8C2D (-HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z @ 0x101BB59A (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJIPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101BB731 (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJIPAUIViewWrapper@ViewMana.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AAEXPAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x101B6FC3 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 */

std::_Ref_count_base ***__thiscall HostedApplicationExperienceManager::GetContextForId(
        int this,
        std::_Ref_count_base ***a2,
        std::_Ref_count_base *a3)
{
  int v3; // edi
  int v4; // ebx
  int i; // esi
  std::_Ref_count_base **v6; // eax
  std::_Ref_count_base *v7; // eax
  volatile signed __int32 *v8; // ecx
  std::_Ref_count_base ***v9; // edx
  std::_Ref_count_base **v10; // eax
  char v11; // bl
  std::_Ref_count_base **v12; // eax
  char v14; // [esp-4h] [ebp-24h]
  int v15; // [esp+Ch] [ebp-14h] BYREF
  std::_Ref_count_base *v16; // [esp+10h] [ebp-10h]
  int v17; // [esp+14h] [ebp-Ch]
  std::_Ref_count_base **v18; // [esp+18h] [ebp-8h] BYREF
  std::_Ref_count_base *v19; // [esp+1Ch] [ebp-4h]

  v17 = 0;
  v3 = this;
  v4 = *(_DWORD *)(this + 120);
  for ( i = *(_DWORD *)(this + 116); i != v4; i += 8 )
  {
    this = *(_DWORD *)(i + 4);
    v6 = *(std::_Ref_count_base ***)i;
    if ( this )
      _InterlockedIncrement((volatile signed __int32 *)(this + 4));
    v7 = *v6;
    v19 = v7;
    if ( this )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)this);
      v7 = v19;
    }
    if ( v7 == a3 )
      break;
  }
  if ( i == *(_DWORD *)(v3 + 120) )
  {
    v15 = 0;
    v16 = 0;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
      &v15,
      this);
    v8 = (volatile signed __int32 *)v19;
    v9 = (std::_Ref_count_base ***)&v15;
    v14 = 5;
  }
  else
  {
    v8 = *(volatile signed __int32 **)(i + 4);
    v10 = *(std::_Ref_count_base ***)i;
    if ( v8 )
      _InterlockedIncrement(v8 + 1);
    v19 = (std::_Ref_count_base *)v8;
    v9 = &v18;
    v18 = v10;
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
    v8 = (volatile signed __int32 *)v19;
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
