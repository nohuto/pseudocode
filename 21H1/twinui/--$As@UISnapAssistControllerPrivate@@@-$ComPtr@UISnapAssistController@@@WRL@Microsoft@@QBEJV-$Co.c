/*
 * XREFs of ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x100FF35C
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ @ 0x100F3FE0 (-PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ.c)
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UAGJPAUIServiceProvider@@@Z @ 0x103872E0 (-UnsubscribeFromServices@CShellSnapComponent@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSnapAssistControllerBase@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FED40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSnapAssi.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(int *this, int *a2)
{
  _DWORD **v3; // ecx
  int (__stdcall *v4)(int, int, int); // esi
  int v6; // [esp-Ch] [ebp-14h]

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  v3 = (_DWORD **)*this;
  v6 = *this;
  v4 = **(int (__stdcall ***)(int, int, int))*this;
  if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CSnapAssistControllerBase>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CSnapAssistControllerBase>::QueryInterface(
             v6,
             (int)&_GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36,
             (int)a2);
  else
    return ((int (__thiscall *)(_DWORD, int, GUID *, int *))v4)(
             **v3,
             v6,
             &_GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36,
             a2);
}
