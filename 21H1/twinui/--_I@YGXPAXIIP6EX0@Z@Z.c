/*
 * XREFs of ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D
 * Callers:
 *     _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1017C5E0 (_dynamic_atexit_destructor_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 *     ??1?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAE@XZ @ 0x101C0786 (--1-$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Interna.c)
 *     ??1?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAE@XZ @ 0x101C07CB (--1-$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Interna.c)
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_cfb5193140cc7c2e742216d3e494dff8_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UAEPAXI@Z @ 0x101C1450 (--_E-$COperationLambdaVar@$0A@V_lambda_cfb5193140cc7c2e742216d3e494dff8_@@V-$CBasicResult@E$0A@@.c)
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UAEPAXI@Z @ 0x101C14A0 (--_E-$COperationLambdaVar@$0A@V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@VCNoResult@Internal@Wi.c)
 *     ??1CEdgeUiManager@@MAE@XZ @ 0x10232973 (--1CEdgeUiManager@@MAE@XZ.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___ @ 0x102C33BE (Windows--Internal--COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows--Inte.c)
 *     ??1CLockScreenCallBroker@@UAE@XZ @ 0x102C743C (--1CLockScreenCallBroker@@UAE@XZ.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_ @ 0x103AFC93 (Windows--Internal--COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__W_ea_103AFC93.c)
 *     ?_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z @ 0x103EC04B (-_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z.c)
 * Callees:
 *     ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QAE@XZ @ 0x100A0160 (--1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __userpurge `vector destructor iterator'(
        int a1@<edx>,
        int a2@<ecx>,
        char *a3,
        wil::TraceLoggingProvider *a4,
        unsigned int a5,
        void (__thiscall *a6)(void *))
{
  char *v7; // edi
  CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *v8; // esi

  v7 = a3;
  v8 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)(a2 + (_DWORD)a3 * a1);
  do
  {
    --v7;
    v8 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)((char *)v8 - a1);
    if ( a4 == (wil::TraceLoggingProvider *)CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION )
      CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(v8);
    else
      ((void (__thiscall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))a4)(v8);
  }
  while ( v7 );
}
