/*
 * XREFs of IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7___ @ 0x6998F987
 * Callers:
 *     ?GetAggregatedCustomStatePropertyText@@YGJABV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@ABVPropVariant@wil@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x69A856C1 (-GetAggregatedCustomStatePropertyText@@YGJABV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@ABV.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_ff8cea65ecb59a77d932b29b31eb18b7_::operator() @ 0x6998FCD9 (_lambda_ff8cea65ecb59a77d932b29b31eb18b7_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A8543D (--$As@UIPropertyStore@@@-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QBEJV-$ComPtrRe.c)
 *     ?ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z @ 0x69A85603 (-ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z.c)
 */

int __thiscall IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7_(_DWORD *this)
{
  int v2; // esi
  int *v3; // eax
  void *v4; // eax
  void *v5; // eax
  void *v6; // eax
  const struct tagPROPVARIANT *v7; // ecx
  int v8; // edi
  int *v9; // eax
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-3Ch]
  const char *v13; // [esp+4h] [ebp-38h]
  int v14; // [esp+8h] [ebp-34h]
  PROPVARIANT pvar; // [esp+10h] [ebp-2Ch] BYREF
  void *v16; // [esp+20h] [ebp-1Ch] BYREF
  void *v17; // [esp+24h] [ebp-18h] BYREF
  int v18[4]; // [esp+28h] [ebp-14h] BYREF
  int v19; // [esp+38h] [ebp-4h]

  if ( *(_WORD *)this == 4113 )
  {
    v16 = 0;
    v19 = 0;
    v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v16);
    v4 = (void *)PSCreateMemoryPropertyStore(&_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, (void **)v3);
    v2 = (int)v4;
    if ( (int)v4 >= 0
      && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v16 + 16))(
                         *(_DWORD *)(*(_DWORD *)v16 + 16),
                         v16,
                         this[3],
                         this[2]),
          v2 = (int)v4,
          (int)v4 >= 0) )
    {
      v17 = 0;
      LOBYTE(v19) = 1;
      v5 = (void *)Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(&v17);
      v2 = (int)v5;
      if ( (int)v5 >= 0 )
      {
        pvar.vt = 0;
        LOBYTE(v19) = 2;
        v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)v17 + 20))(
                       *(_DWORD *)(*(_DWORD *)v17 + 20),
                       v17,
                       PKEY_ItemCustomState_StateList,
                       &pvar);
        v2 = (int)v6;
        if ( (int)v6 >= 0
          && (v6 = (void *)wil::PropVariant::ChangeType((wil::PropVariant *)&pvar, (unsigned __int16)v7, v7),
              v2 = (int)v6,
              (int)v6 >= 0) )
        {
          v8 = 0;
          if ( pvar.lVal )
          {
            while ( 1 )
            {
              v18[0] = 0;
              LOBYTE(v19) = 3;
              v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>(v18);
              v10 = (void *)CustomStatePropertyDescription_CreateWithItemPropertyStore(
                              v17,
                              v8,
                              &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                              v9);
              v2 = (int)v10;
              if ( (int)v10 < 0 )
                break;
              v10 = (void *)lambda_ff8cea65ecb59a77d932b29b31eb18b7_::operator()(v18);
              v2 = (int)v10;
              if ( (int)v10 < 0 )
                break;
              LOBYTE(v19) = 2;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v18);
              if ( (unsigned int)++v8 >= pvar.lVal )
                goto LABEL_15;
            }
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
              v10,
              v12,
              v13,
              v14);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v18);
          }
          else
          {
LABEL_15:
            v2 = 0;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
            v6,
            v12,
            v13,
            v14);
        }
        PropVariantClear(&pvar);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
          v5,
          v12,
          v13,
          v14);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
        v4,
        v12,
        v13,
        v14);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  }
  else
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
      (void *)0x8000FFFF,
      v12,
      v13,
      v14);
  }
  return v2;
}
