/*
 * XREFs of ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1801E810C
 * Callers:
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x1801E6FF0 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     WPP_SF_dS @ 0x1801E6AC8 (WPP_SF_dS.c)
 *     ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x1801E7C68 (-_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x1801E8F00 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448___ @ 0x1801EA200 (ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448___.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COperator::_ParseApnDatabase(COperator *this, const struct _GUID *a2)
{
  int ProviderInformation; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  USHORT v7; // dx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rsi
  BSTR v14; // [rsp+58h] [rbp-29h] BYREF
  BSTR v15; // [rsp+60h] [rbp-21h] BYREF
  BSTR v16; // [rsp+68h] [rbp-19h] BYREF
  BSTR v17; // [rsp+70h] [rbp-11h] BYREF
  BSTR v18; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v19[7]; // [rsp+80h] [rbp-1h] BYREF
  int v20; // [rsp+F8h] [rbp+77h] BYREF
  BSTR bstrString; // [rsp+100h] [rbp+7Fh] BYREF

  v19[6] = -2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Fu, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
  }
  v20 = 0;
  v16 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  bstrString = 0LL;
  ProviderInformation = COperator::_GetProviderInformation(
                          this,
                          a2,
                          (enum COperator::ACCOUNT_PROVIDER_TYPE *)&v20,
                          (unsigned __int16 **)&v16,
                          (unsigned __int16 **)&v18,
                          (unsigned __int16 **)&v17,
                          (unsigned __int16 **)&v15,
                          (unsigned __int16 **)&v14,
                          (unsigned __int16 **)&bstrString);
  v5 = ProviderInformation;
  if ( ProviderInformation >= 0 )
  {
    v19[0] = this;
    v19[1] = &v20;
    v19[2] = &v16;
    v19[3] = &v15;
    v19[4] = &v14;
    v19[5] = &bstrString;
    ProviderInformation = ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448_(v19);
    v5 = ProviderInformation;
    if ( ProviderInformation >= 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 4u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x42u,
          &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
          *((_DWORD *)this + 30));
        v10 = WPP_GLOBAL_Control;
      }
      v11 = 0;
      if ( *((int *)this + 30) > 0 )
      {
        v12 = 0LL;
        do
        {
          if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control
            && *(_BYTE *)(v10 + 25) >= 4u
            && (*(_DWORD *)(v10 + 28) & 0x20000) != 0 )
          {
            if ( v11 < 0 || v11 >= *((_DWORD *)this + 30) )
            {
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
              JUMPOUT(0x1801E83F0LL);
            }
            WPP_SF_dS(*(_QWORD *)(v10 + 16), v8, v9, v11, *(const WCHAR **)(v12 + *((_QWORD *)this + 14)));
            v10 = WPP_GLOBAL_Control;
          }
          ++v11;
          v12 += 8LL;
        }
        while ( v11 < *((_DWORD *)this + 30) );
      }
      ProviderInformation = COperator::_LoadAndGetContent(this);
      v5 = ProviderInformation;
      if ( ProviderInformation >= 0 )
        goto LABEL_34;
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_39;
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
        goto LABEL_35;
      v7 = 68;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_39;
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
        goto LABEL_35;
      v7 = 65;
    }
LABEL_33:
    WPP_SF_d(*(_QWORD *)(v6 + 16), v7, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, ProviderInformation);
LABEL_34:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_35;
  }
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_39;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    v7 = 64;
    goto LABEL_33;
  }
LABEL_35:
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && *(_BYTE *)(v6 + 25) >= 5u && (*(_DWORD *)(v6 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x45u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
LABEL_39:
  SysFreeString(bstrString);
  SysFreeString(v14);
  SysFreeString(v15);
  SysFreeString(v17);
  SysFreeString(v18);
  SysFreeString(v16);
  return v5;
}
