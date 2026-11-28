/*
 * XREFs of _CSyncStatusHandler_CreateInstance@12 @ 0x698EC610
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@123@ABU_GUID@@PAPAX@Z @ 0x698C3907 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698EC670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@.c)
 *     ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ @ 0x698EC730 (--$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSyncStatusHandler@@@12@X.c)
 */

int __stdcall CSyncStatusHandler_CreateInstance(int a1, int a2, _DWORD *a3)
{
  int v3; // edi
  void *v5; // [esp+8h] [ebp-4h] BYREF

  *a3 = 0;
  InitOnceExecuteOnce(&g_initTestClsidOnce, CSyncStatusHandler_InitTestIntegrationManager, 0, 0);
  v3 = -2147024882;
  Microsoft::WRL::Details::Make<CSyncStatusHandler,>(&v5);
  if ( v5 )
  {
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>>(
           v5,
           a2,
           a3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(v5);
  }
  return v3;
}
