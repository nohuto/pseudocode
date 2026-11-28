/*
 * XREFs of ?IsRunning@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IBE_NXZ @ 0x6999B6EA
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D (-UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IsRunning(
        _DWORD **this)
{
  return *this[6] == 1;
}
