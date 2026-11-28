/*
 * XREFs of ?SnapServiceProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FEB2D
 * Callers:
 *     ?RuntimeClassInitialize@CShellSnapComponent@@QAEJXZ @ 0x100FEA5C (-RuntimeClassInitialize@CShellSnapComponent@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VSnapServiceProvider@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVSnapServiceProvider@@@Z @ 0x100FEB8F (--$MakeAndInitialize@VSnapServiceProvider@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVSnapServiceProv.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FEC40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServ.c)
 *     ?InternalRelease@?$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IAEKXZ @ 0x1011EA2A (-InternalRelease@-$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IAEKXZ.c)
 */

void *__fastcall SnapServiceProvider_CreateInstance(int a1, _DWORD *a2)
{
  void *v3; // esi
  int (__stdcall *v4)(_DWORD, _DWORD, _DWORD); // esi
  int Interface; // eax
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  _DWORD **v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v10 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(&v10);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<SnapServiceProvider,SnapServiceProvider,>(&v10);
  if ( (int)v3 < 0 )
  {
    v7 = 213;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      v3,
      v8,
      v9,
      (int)v10);
    goto LABEL_5;
  }
  v4 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD))**v10;
  if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface(
                  v10,
                  &_GUID_f5bca281_598d_4411_a252_74a25d86fc95,
                  a2);
  else
    Interface = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))v4)(
                  **v10,
                  v10,
                  &_GUID_f5bca281_598d_4411_a252_74a25d86fc95,
                  a2);
  v3 = (void *)Interface;
  if ( Interface < 0 )
  {
    v7 = 214;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(&v10);
  return v3;
}
