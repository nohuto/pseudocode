/*
 * XREFs of std::_Find_if_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_____lambda_9ca304f0458acccd0cba38a7495f62a6___ @ 0x101B6C6E
 * Callers:
 *     ?GetContextForView@HostedApplicationExperienceManager@@AAE?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B87AC (-GetContextForView@HostedApplicationExperienceManager@@AAE-AV-$shared_ptr@UHostedApplicationActi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__fastcall std::_Find_if_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_____lambda_9ca304f0458acccd0cba38a7495f62a6___(
        int *a1,
        int *a2,
        int **a3)
{
  volatile signed __int32 *v5; // edi
  int v6; // ecx
  bool v7; // al
  bool v9; // [esp+1Bh] [ebp-Dh]

  while ( a1 != a2 )
  {
    v5 = (volatile signed __int32 *)a1[1];
    v6 = *a1;
    if ( v5 )
      _InterlockedIncrement(v5 + 1);
    v7 = SHIsSameObject(*(int ***)(v6 + 20), a3) != 0;
    v9 = v7;
    if ( v5 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
      v7 = v9;
    }
    if ( v7 )
      break;
    a1 += 2;
  }
  return a1;
}
