/*
 * XREFs of ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AAEJPAUIDCompositionVisual@@P81@AGJPAUIDCompositionAnimation@@@ZPAUIUIAnimationVariable2@@HMM@Z @ 0x1022FA6D
 * Callers:
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC8D (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YGXPAPAUIDCompositionAnimation@@@Z @ 0x100A724F (--$SafeRelease@UIDCompositionAnimation@@@@YGXPAPAUIDCompositionAnimation@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DD750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PAUIDCompositionAnimation@@AAMAAM@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QAPAUIDCompositionAnimation@@AAM1@Z @ 0x1022FA21 (--$Make@VCDCompositionVariableTransformer@@PAUIDCompositionAnimation@@AAMAAM@Details@WRL@Microso.c)
 */

int __thiscall DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
        _DWORD *this,
        int a2,
        wil::TraceLoggingProvider *a3,
        int a4,
        int a5,
        float a6,
        float a7)
{
  int v8; // esi
  int v9; // esi
  int v10; // edx
  int *v11; // eax
  int v12; // ecx
  CDCompositionVariableTransformer *v13; // ecx
  unsigned int (__stdcall *v14)(CDCompositionVariableTransformer *); // esi
  unsigned int v16; // [esp+0h] [ebp-38h]
  const char *v17; // [esp+4h] [ebp-34h]
  int v18; // [esp+8h] [ebp-30h]
  int v19; // [esp+18h] [ebp-20h] BYREF
  int v20; // [esp+1Ch] [ebp-1Ch] BYREF
  struct IDCompositionAnimation *v21; // [esp+20h] [ebp-18h] BYREF
  CDCompositionVariableTransformer *v22; // [esp+24h] [ebp-14h] BYREF
  int v23[3]; // [esp+28h] [ebp-10h] BYREF
  int v24; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v23[0] = 0;
  v24 = 1;
  v19 = 0;
  v20 = 0;
  v8 = this[11];
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
  v9 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 92))(*(_DWORD *)(*(_DWORD *)v8 + 92), v8, v23);
  if ( v9 < 0 )
  {
    v10 = 231;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (void *)v9,
      v16,
      v17,
      v18);
    goto LABEL_16;
  }
  v9 = (*(int (__thiscall **)(_DWORD, _DWORD, int *))(*(_DWORD *)this[11] + 92))(
         *(_DWORD *)(*(_DWORD *)this[11] + 92),
         this[11],
         &v20 - a5);
  if ( v9 < 0 )
  {
    v10 = 232;
    goto LABEL_15;
  }
  v21 = (struct IDCompositionAnimation *)v23[0];
  v11 = Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
          &v22,
          &v21,
          &a6,
          &a7);
  v12 = *v11;
  *v11 = 0;
  *(&v19 + a5) = v12;
  v13 = v22;
  if ( v22 )
  {
    v22 = 0;
    v14 = *(unsigned int (__stdcall **)(CDCompositionVariableTransformer *))(*(_DWORD *)v13 + 8);
    if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v13);
    else
      ((void (__thiscall *)(_DWORD, CDCompositionVariableTransformer *))v14)(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  if ( !*(&v19 + a5) )
  {
    v9 = -2147024882;
    v10 = 235;
    goto LABEL_15;
  }
  v9 = (*(int (__thiscall **)(_DWORD, int, int *, int))(*(_DWORD *)a4 + 28))(
         *(_DWORD *)(*(_DWORD *)a4 + 28),
         a4,
         &v19,
         2);
  if ( v9 < 0 )
  {
    v10 = 237;
    goto LABEL_15;
  }
  v9 = ((int (__thiscall *)(wil::TraceLoggingProvider *, int, int))a3)(a3, a2, v23[0]);
  if ( v9 < 0 )
  {
    v10 = 239;
    goto LABEL_15;
  }
LABEL_16:
  LOBYTE(v24) = 0;
  SafeRelease<IDCompositionAnimation>(&v19);
  SafeRelease<IDCompositionAnimation>(&v20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
  return v9;
}
