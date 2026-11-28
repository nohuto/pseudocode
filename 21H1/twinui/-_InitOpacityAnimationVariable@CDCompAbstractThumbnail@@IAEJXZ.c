/*
 * XREFs of ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F2EB
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100DEA30 (-SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEv.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E910 (-Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_InitializeVariable@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@Z @ 0x10132BF7 (--$_InitializeVariable@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@AAE.c)
 */

void *__thiscall CDCompAbstractThumbnail::_InitOpacityAnimationVariable(CDCompAbstractThumbnail *this)
{
  int *v2; // edi
  int v3; // esi
  int v4; // ecx
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int v11[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v2 = (int *)((char *)this + 312);
  if ( !*((_DWORD *)this + 78) )
  {
    v3 = *((_DWORD *)this + 26);
    v11[0] = v3;
    if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
      v2 = (int *)((char *)this + 312);
    }
    v11[3] = 0;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(v2);
    v5 = (void *)CDCompAbstractThumbnail::_InitializeVariable<_lambda_fc82862dafd1efce5ff8bab9b466d22b_>(
                   this,
                   (int)this + 360,
                   v4,
                   v2,
                   v4,
                   v3);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        855,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v5,
        v8,
        v9,
        v10);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
      return v6;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  }
  return 0;
}
