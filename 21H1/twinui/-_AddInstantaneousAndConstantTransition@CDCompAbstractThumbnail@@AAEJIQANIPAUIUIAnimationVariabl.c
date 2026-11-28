/*
 * XREFs of ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AAEJIQANIPAUIUIAnimationVariable2@@PAUIUIAnimationStoryboard2@@PAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x100E2ECC
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI_N@Z @ 0x100DF290 (-_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
        CDCompAbstractThumbnail *this,
        unsigned int a2,
        __int64 a3,
        struct IUIAnimationVariable2 *a4,
        struct IUIAnimationStoryboard2 *a5,
        struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *a6)
{
  int v6; // edi
  void *v7; // esi
  int v8; // edi
  unsigned int v10; // [esp+2Ch] [ebp-30h]
  const char *v11; // [esp+30h] [ebp-2Ch]
  int v12; // [esp+34h] [ebp-28h]
  int v14; // [esp+48h] [ebp-14h] BYREF
  int v15[3]; // [esp+4Ch] [ebp-10h] BYREF
  int v16; // [esp+58h] [ebp-4h]

  v14 = 0;
  v16 = 0;
  v6 = *((_DWORD *)this + 74);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 a3,
                 HIDWORD(a3),
                 &v14);
  if ( (int)v7 < 0
    || (v7 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, IUIAnimationVariable2 *, IUIAnimationTransition2 *, UI_ANIMATION_KEYFRAME), struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, int, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                       a5->lpVtbl->AddTransitionAtKeyframe,
                       a5,
                       a4,
                       v14,
                       a6),
        (int)v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v7,
      v10,
      v11,
      v12);
  }
  else
  {
    v15[0] = 0;
    LOBYTE(v16) = 1;
    v8 = *((_DWORD *)this + 74);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v8 + 20))(
                   *(_DWORD *)(*(_DWORD *)v8 + 20),
                   v8,
                   COERCE_UNSIGNED_INT64((double)a2),
                   HIDWORD(COERCE_UNSIGNED_INT64((double)a2)),
                   v15);
    if ( (int)v7 < 0
      || (v7 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, IUIAnimationVariable2 *, IUIAnimationTransition2 *, UI_ANIMATION_KEYFRAME), struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, int, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                         a5->lpVtbl->AddTransitionAtKeyframe,
                         a5,
                         a4,
                         v15[0],
                         a6),
          (int)v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v7,
        v10,
        v11,
        v12);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v7;
}
