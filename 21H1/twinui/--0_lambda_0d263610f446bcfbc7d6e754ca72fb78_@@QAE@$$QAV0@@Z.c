/*
 * XREFs of ??0_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAE@$$QAV0@@Z @ 0x101E5F69
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Windows@@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@Z @ 0x101E5C1D (--$Make@V-$CTaskWrapper@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x101E5FA8 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_101E5FA8.c)
 */

char *__thiscall _lambda_0d263610f446bcfbc7d6e754ca72fb78_::_lambda_0d263610f446bcfbc7d6e754ca72fb78_(
        char *this,
        char *a2)
{
  *(_DWORD *)this = 0;
  if ( this != a2 )
  {
    *(_DWORD *)this = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 4),
    (int)(a2 + 4),
    *((_DWORD *)a2 + 5) != 0);
  *((_DWORD *)this + 1) = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  return this;
}
