/*
 * XREFs of ?StopCurrentActivity@IconLayoutEngine@@QAEXXZ @ 0x69968909
 * Callers:
 *     _lambda_edd65b01ac97dea85bbdd10e351c389b_::operator() @ 0x6999B147 (_lambda_edd65b01ac97dea85bbdd10e351c389b_--operator().c)
 * Callees:
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x6999C1B7 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 */

void __thiscall IconLayoutEngine::StopCurrentActivity(IconLayoutEngine *this)
{
  if ( **((_DWORD **)this + 43) == 1 )
  {
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(this);
    *((_BYTE *)this + 336) = 0;
  }
}
