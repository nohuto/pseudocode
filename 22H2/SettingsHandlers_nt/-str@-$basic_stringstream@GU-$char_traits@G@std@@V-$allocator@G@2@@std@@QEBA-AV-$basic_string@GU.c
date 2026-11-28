/*
 * XREFs of ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180032C48
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180020DE8 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18018A620 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x180194FD0 (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180196098 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AB378 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z @ 0x180015AF0 (--$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@-$basic_string@GU-$char_trai.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r8
  unsigned __int64 *v4; // rax
  unsigned __int64 v5; // rdx
  const void *v6; // r9
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rbx
  _QWORD v14[6]; // [rsp+28h] [rbp-30h] BYREF

  v14[1] = a2;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v3 = *(unsigned int *)(a1 + 136);
  if ( (v3 & 2) != 0 || (v4 = *(unsigned __int64 **)(a1 + 88), (v5 = *v4) == 0) )
  {
    if ( (v3 & 4) != 0 )
      return a2;
    v3 = **(_QWORD **)(a1 + 80);
    if ( !v3 )
      return a2;
    v6 = **(const void ***)(a1 + 48);
    v9 = (v3 + 2LL * **(int **)(a1 + 104) - (__int64)v6) >> 1;
    if ( v9 <= 7 )
    {
      a2[2] = v9;
      v12 = 2 * v9;
      memmove_0(a2, v6, 2 * v9);
      *(_WORD *)((char *)a2 + v12) = 0;
      return a2;
    }
LABEL_13:
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (char **)a2,
      v9,
      v3,
      v6);
    return a2;
  }
  v6 = **(const void ***)(a1 + 56);
  v14[0] = *v4;
  v7 = (unsigned __int64 *)(a1 + 128);
  v8 = v14;
  if ( v5 < *v7 )
    v8 = v7;
  v9 = (__int64)(*v8 - (_QWORD)v6) >> 1;
  if ( v9 > 7 )
    goto LABEL_13;
  v10 = (char *)a2;
  if ( a2[3] >= 8uLL )
    v10 = (char *)*a2;
  a2[2] = v9;
  v11 = 2 * v9;
  memmove_0(v10, v6, 2 * v9);
  *(_WORD *)&v10[v11] = 0;
  return a2;
}
