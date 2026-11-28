/*
 * XREFs of _lambda_ad20950bf484b61eba411cd135a9b2a1_::operator() @ 0x10145A96
 * Callers:
 *     _lambda_10595cca33810df2e0a861edea74cd26_::operator() @ 0x10145A2F (_lambda_10595cca33810df2e0a861edea74cd26_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QAEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101B6C10 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QAEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AAEJPAUIInspectable@@@Z @ 0x10313802 (-ActivateApplication@ComponentUIHostedActivationManager@@AAEJPAUIInspectable@@@Z.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031416B (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AAEJXZ.c)
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UAGJXZ @ 0x10315810 (-TransitionToApp@ComponentUIHostedActivationManager@@UAGJXZ.c)
 */

void *__stdcall lambda_ad20950bf484b61eba411cd135a9b2a1_::operator()(int a1)
{
  int v1; // edi
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-20h]
  const char *v5; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+8h] [ebp-18h]
  struct IInspectable *v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v7[0] = 0;
  v1 = *(_DWORD *)(a1 + 4);
  v8 = 0;
  v2 = (void *)CMarshaledInterface::Unmarshal<IInspectable>(*(CMarshaledInterface **)a1, (void **)v7);
  if ( (int)v2 < 0 )
    goto LABEL_6;
  v2 = (void *)ComponentUIHostedActivationManager::ActivateApplication((ComponentUIHostedActivationManager *)v1, v7[0]);
  if ( !v2 )
  {
    if ( !*(_BYTE *)(v1 + 120) )
    {
      v2 = (void *)ComponentUIHostedActivationManager::DuplicateVisualHandles((ComponentUIHostedActivationManager *)v1);
      if ( (int)v2 < 0 )
      {
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          476,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v2,
          v4,
          v5,
          v6);
        goto LABEL_9;
      }
      *(_BYTE *)(v1 + 120) = 1;
    }
    v2 = 0;
    goto LABEL_9;
  }
  *(_DWORD *)(v1 + 128) = v2;
  ComponentUIHostedActivationManager::TransitionToApp((ComponentUIHostedActivationManager *)(v1 + 24));
LABEL_9:
  v8 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v7);
  return v2;
}
