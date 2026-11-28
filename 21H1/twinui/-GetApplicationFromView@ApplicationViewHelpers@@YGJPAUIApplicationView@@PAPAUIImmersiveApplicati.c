/*
 * XREFs of ?GetApplicationFromView@ApplicationViewHelpers@@YGJPAUIApplicationView@@PAPAUIImmersiveApplication@@@Z @ 0x101BC080
 * Callers:
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YGPAUIImmersiveApplication@@PAUIApplicationView@@@Z @ 0x101BC0F2 (-GetApplicationFromView@ApplicationViewHelpers@@YGPAUIImmersiveApplication@@PAUIApplicationView@.c)
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UAGJPAUIApplicationView@@@Z @ 0x102D12F0 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UAGJPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall ApplicationViewHelpers::GetApplicationFromView(_DWORD **a1, _DWORD *a2)
{
  int v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  int v10; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v10 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v10);
  if ( v4 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v10 + 12))(
                   *(_DWORD *)(*(_DWORD *)v10 + 12),
                   v10,
                   a2);
    v4 = (int)v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        107,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        v5,
        v7,
        v8,
        v9);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
  return v4;
}
