/*
 * XREFs of _lambda_35f5d40d4b3f235ac2d480ea444c629c_::operator() @ 0x6998FB41
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UAGJKPAPAG@Z @ 0x69A858B0 (-GetInfoTip@CInfoTip@@UAGJKPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetAggregatedCustomStatePropertyText@@YGJABV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@ABVPropVariant@wil@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x69A856C1 (-GetAggregatedCustomStatePropertyText@@YGJABV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@ABV.c)
 *     ?_AppendTipText@@YGXPAGHPBG_N@Z @ 0x69A85D0B (-_AppendTipText@@YGXPAGHPBG_N@Z.c)
 */

void *__thiscall lambda_35f5d40d4b3f235ac2d480ea444c629c_::operator()(int **this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, _DWORD, GUID *, int *); // edi
  int *v4; // eax
  void *AggregatedCustomStatePropertyText; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *); // ecx
  void *v7; // eax
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, PROPVARIANT *, int, unsigned __int16 **); // edi
  const unsigned __int16 *v11; // [esp+0h] [ebp-4Ch]
  const char *v12; // [esp+4h] [ebp-48h]
  int v13; // [esp+8h] [ebp-44h]
  unsigned int v14[5]; // [esp+10h] [ebp-3Ch] BYREF
  PROPVARIANT pvar; // [esp+24h] [ebp-28h] BYREF
  void *v16; // [esp+34h] [ebp-18h] BYREF
  unsigned __int16 *v17[4]; // [esp+38h] [ebp-14h] BYREF
  int v18; // [esp+48h] [ebp-4h]

  v16 = 0;
  v18 = 0;
  v2 = **this;
  v3 = *(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v2 + 16);
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v16);
  AggregatedCustomStatePropertyText = (void *)v3(v3, v2, *this[1], &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, v4);
  if ( (int)AggregatedCustomStatePropertyText >= 0 )
  {
    AggregatedCustomStatePropertyText = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 12))(
                                                  *(_DWORD *)(*(_DWORD *)v16 + 12),
                                                  v16,
                                                  v14);
    if ( (int)AggregatedCustomStatePropertyText >= 0 )
    {
      pvar.vt = 0;
      LOBYTE(v18) = 1;
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *))(*(_DWORD *)*this[2] + 20);
      v7 = (void *)v6(v6, *this[2], v14, &pvar);
      AggregatedCustomStatePropertyText = v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
          v7,
          (unsigned int)v11,
          v12,
          v13);
LABEL_16:
        PropVariantClear(&pvar);
        goto LABEL_17;
      }
      if ( pvar.vt )
      {
        v17[0] = 0;
        LOBYTE(v18) = 2;
        if ( operator==(v14, PKEY_StorageProviderAggregatedCustomStates) )
        {
          AggregatedCustomStatePropertyText = (void *)GetAggregatedCustomStatePropertyText(v17);
          if ( (int)AggregatedCustomStatePropertyText < 0 )
            goto LABEL_11;
        }
        else
        {
          v8 = v16;
          v9 = *(int (__thiscall **)(_DWORD, void *, PROPVARIANT *, int, unsigned __int16 **))(*(_DWORD *)v16 + 88);
          wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
            v17,
            0);
          AggregatedCustomStatePropertyText = (void *)v9(v9, v8, &pvar, 1, v17);
          if ( (int)AggregatedCustomStatePropertyText < 0 )
          {
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
              AggregatedCustomStatePropertyText,
              (unsigned int)v11,
              v12,
              v13);
            wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)v17);
            goto LABEL_16;
          }
        }
        if ( *wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)v17) )
          _AppendTipText(v17[0], *(unsigned __int8 *)this[4], v11, (bool)v12);
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)v17);
      }
      AggregatedCustomStatePropertyText = 0;
      goto LABEL_16;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    AggregatedCustomStatePropertyText,
    (unsigned int)v11,
    v12,
    v13);
LABEL_17:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  return AggregatedCustomStatePropertyText;
}
