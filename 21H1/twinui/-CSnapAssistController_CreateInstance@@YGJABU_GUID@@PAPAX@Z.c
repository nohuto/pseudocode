/*
 * XREFs of ?CSnapAssistController_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FECDA
 * Callers:
 *     ?RuntimeClassInitialize@CShellSnapComponent@@QAEJXZ @ 0x100FEA5C (-RuntimeClassInitialize@CShellSnapComponent@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSnapAssistControllerBase@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FED40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSnapAssi.c)
 *     ??$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSnapAssistController@@@Z @ 0x100FEE5E (--$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSnapAssistCo.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistController@@@WRL@Microsoft@@IAEKXZ @ 0x1011EFD9 (-InternalRelease@-$ComPtr@VCSnapAssistController@@@WRL@Microsoft@@IAEKXZ.c)
 */

void *__fastcall CSnapAssistController_CreateInstance(int a1, int a2)
{
  void *v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD **, GUID *, int); // esi
  int Interface; // eax
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  _DWORD **v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v10 = 0;
  Microsoft::WRL::ComPtr<CSnapAssistController>::InternalRelease(&v10);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistController,CSnapAssistController,>(&v10);
  if ( (int)v3 < 0 )
  {
    v7 = 397;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v3,
      v8,
      v9,
      (int)v10);
    goto LABEL_5;
  }
  v4 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**v10;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CSnapAssistControllerBase>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CSnapAssistControllerBase>::QueryInterface(
                  v10,
                  &_GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33,
                  a2);
  else
    Interface = v4(**v10, v10, &_GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33, a2);
  v3 = (void *)Interface;
  if ( Interface < 0 )
  {
    v7 = 398;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<CSnapAssistController>::InternalRelease(&v10);
  return v3;
}
