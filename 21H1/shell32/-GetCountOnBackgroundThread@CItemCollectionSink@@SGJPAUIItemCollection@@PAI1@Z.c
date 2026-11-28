/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z @ 0x69AA7F6A
 * Callers:
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator() @ 0x69995CB5 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--operator().c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AA954F (-_EnsureCollection@CPCSettingsEnum@@AAEJXZ.c)
 *     ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440 (-GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AAPAUIItemCollection@@PAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCDeferredCollectionNotifier@@AAPAUIItemCollection@@$$QAPAUIUnknown@@@Z @ 0x69AA6E22 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AAPAUIItemCollection@@PAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@PAX@Details@WRL@Microsoft@@YGJPAPAVCItemCollectionSink@@$$QAPAX@Z @ 0x69AA6FC6 (--$MakeAndInitialize@VCItemCollectionSink@@V1@PAX@Details@WRL@Microsoft@@YGJPAPAVCItemCollection.c)
 *     ??R_lambda_c3a40ad8742cb496b641b30683176eeb_@@QBEXXZ @ 0x69AA74F0 (--R_lambda_c3a40ad8742cb496b641b30683176eeb_@@QBEXXZ.c)
 */

void *__userpurge CItemCollectionSink::GetCountOnBackgroundThread@<eax>(
        int *a1@<edx>,
        struct IItemCollection *a2@<ecx>,
        struct IItemCollection *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int *v5; // ebx
  void *LastError; // esi
  int (__thiscall *v8)(_DWORD, struct IItemCollection *, GUID *, void **); // esi
  int v9; // eax
  void *v11; // [esp+0h] [ebp-5Ch]
  const char *v12; // [esp+4h] [ebp-58h]
  const char *v13; // [esp+8h] [ebp-54h]
  int *v14[2]; // [esp+10h] [ebp-4Ch] BYREF
  char v15; // [esp+18h] [ebp-44h]
  BOOL (__stdcall *v16)(HANDLE); // [esp+1Ch] [ebp-40h] BYREF
  struct IUnknown *v17; // [esp+20h] [ebp-3Ch] BYREF
  unsigned int v18; // [esp+24h] [ebp-38h] BYREF
  struct IItemCollection *v19; // [esp+28h] [ebp-34h] BYREF
  struct IItemCollection *v20; // [esp+2Ch] [ebp-30h] BYREF
  unsigned int v21; // [esp+30h] [ebp-2Ch] BYREF
  int v22; // [esp+34h] [ebp-28h] BYREF
  CDeferredCollectionNotifier *v23; // [esp+38h] [ebp-24h] BYREF
  int v24; // [esp+3Ch] [ebp-20h] BYREF
  unsigned int EventW; // [esp+40h] [ebp-1Ch] BYREF
  void *v26; // [esp+44h] [ebp-18h] BYREF
  int v27[4]; // [esp+48h] [ebp-14h] BYREF
  int v28; // [esp+58h] [ebp-4h]
  void *retaddr; // [esp+60h] [ebp+4h]

  v5 = a1;
  v19 = a2;
  v20 = a3;
  v22 = 0;
  *(_DWORD *)a3 = 0;
  if ( !a1 )
    v5 = &v22;
  EventW = (unsigned int)CreateEventW(0, 1, 0, 0);
  v28 = 0;
  if ( EventW )
  {
    v26 = 0;
    v15 = 1;
    v14[0] = (int *)&v26;
    v14[1] = (int *)&EventW;
    v27[0] = 0;
    v23 = 0;
    LOBYTE(v28) = 4;
    v8 = **(int (__thiscall ***)(_DWORD, struct IItemCollection *, GUID *, void **))a2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
    if ( v8(v8, a2, &_GUID_9b2c1716_dfb4_44ca_9bf4_2ce52af4e1c9, &v26) < 0 )
    {
      v18 = EventW;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v27);
      LastError = (void *)Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void *>(
                            v27,
                            &v18);
      if ( (int)LastError < 0 )
        goto LABEL_29;
      v17 = (struct IUnknown *)v27[0];
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
      LastError = (void *)Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection * &,IUnknown *>(
                            &v23,
                            &v19,
                            &v17);
      if ( (int)LastError < 0 )
        goto LABEL_29;
    }
    else
    {
      LastError = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v26 + 12))(
                            *(_DWORD *)(*(_DWORD *)v26 + 12),
                            v26,
                            EventW);
      if ( (int)LastError < 0 )
        goto LABEL_29;
    }
    v24 = 0;
    LastError = (void *)(*(int (__thiscall **)(_DWORD, struct IItemCollection *, int, _DWORD, struct IItemCollection *, int *, int *))(*(_DWORD *)a2 + 16))(
                          *(_DWORD *)(*(_DWORD *)a2 + 16),
                          a2,
                          1,
                          0,
                          v20,
                          &v24,
                          v5);
    if ( (int)LastError >= 0 )
    {
      while ( !v24 )
      {
        SHProcessMessagesUntilEvent(EventW, (void **)0xFFFFFFFF, v11, (unsigned int)v12);
        if ( v26 )
        {
          LastError = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v26 + 20))(
                                *(_DWORD *)(*(_DWORD *)v26 + 20),
                                v26,
                                &v21);
          if ( (int)LastError < 0 )
            goto LABEL_29;
          LastError = (void *)v21;
          if ( (v21 & 0x80000000) != 0 )
            goto LABEL_29;
        }
        else
        {
          LastError = *(void **)(v27[0] + 32);
          if ( (int)LastError < 0 )
            goto LABEL_29;
        }
        v9 = (*(int (__thiscall **)(_DWORD, struct IItemCollection *, int, _DWORD, struct IItemCollection *, int *, int *))(*(_DWORD *)a2 + 16))(
               *(_DWORD *)(*(_DWORD *)a2 + 16),
               a2,
               1,
               0,
               v20,
               &v24,
               v5);
        LastError = (void *)v9;
        if ( v9 == -2147020590 )
        {
          *(_DWORD *)v20 = 0;
          break;
        }
        if ( v9 < 0 )
          goto LABEL_29;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v27);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
      LastError = 0;
      goto LABEL_21;
    }
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
      LastError,
      (unsigned int)v11,
      v12,
      (int)v13);
LABEL_21:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v27);
    LOBYTE(v28) = 1;
    v15 = 0;
    _lambda_c3a40ad8742cb496b641b30683176eeb_::operator()(v14);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
    goto LABEL_22;
  }
  LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
                        v11,
                        (unsigned int)v12,
                        v13);
LABEL_22:
  v28 = -1;
  if ( EventW && EventW != -1 )
  {
    v20 = (struct IItemCollection *)EventW;
    v16 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v20);
  }
  return LastError;
}
