/*
 * XREFs of ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC8D
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC7E (-_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AAEJPAUIDCompositionVisual@@P81@AGJPAUIDCompositionAnimation@@@ZPAUIUIAnimationVariable2@@HMM@Z @ 0x1022FA6D (--$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AAEJPAUIDComp.c)
 */

void __thiscall DCompThumbnailFrame::_PositionFrameVisualsAnimated(DCompThumbnailFrame *this)
{
  void (__thiscall *v2)(_DWORD, _DWORD, _DWORD); // ecx
  float v3; // [esp+14h] [ebp-10h]
  float v4; // [esp+14h] [ebp-10h]
  float v5; // [esp+14h] [ebp-10h]
  float v6; // [esp+14h] [ebp-10h]
  float v7; // [esp+14h] [ebp-10h]
  float v8; // [esp+20h] [ebp-4h]
  float v9; // [esp+20h] [ebp-4h]
  float v10; // [esp+20h] [ebp-4h]
  float v11; // [esp+20h] [ebp-4h]
  float v12; // [esp+20h] [ebp-4h]
  float v13; // [esp+20h] [ebp-4h]
  float v14; // [esp+20h] [ebp-4h]
  float v15; // [esp+20h] [ebp-4h]
  float v16; // [esp+20h] [ebp-4h]
  float v17; // [esp+20h] [ebp-4h]
  float v18; // [esp+20h] [ebp-4h]
  float v19; // [esp+20h] [ebp-4h]
  float v20; // [esp+20h] [ebp-4h]
  float v21; // [esp+20h] [ebp-4h]
  float v22; // [esp+20h] [ebp-4h]
  float v23; // [esp+20h] [ebp-4h]
  float v24; // [esp+20h] [ebp-4h]
  float v25; // [esp+20h] [ebp-4h]
  float v26; // [esp+20h] [ebp-4h]
  float v27; // [esp+20h] [ebp-4h]
  float v28; // [esp+20h] [ebp-4h]

  v8 = (float)*((int *)this + 2);
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 18) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 18) + 16),
    *((_DWORD *)this + 18),
    LODWORD(v8));
  v9 = (float)*((int *)this + 2);
  v2 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 19) + 24);
  v2(v2, *((_DWORD *)this + 19), LODWORD(v9));
  v10 = (float)*((int *)this + 3);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    this,
    *((_DWORD *)this + 19),
    (wil::TraceLoggingProvider *) __stdcall IGameFocusNotificationService::`vcall'{12,{flat}},
    *((_DWORD *)this + 10),
    0,
    v10,
    0.0);
  v11 = (float)(2 * *((_DWORD *)this + 2));
  v3 = v11;
  v12 = (float)*((int *)this + 4);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    this,
    *((_DWORD *)this + 18),
    (wil::TraceLoggingProvider *) __stdcall IDCompositionScaleTransform::`vcall'{20,{flat}},
    *((_DWORD *)this + 10),
    1,
    v12,
    v3);
  v13 = (float)-*((_DWORD *)this + 2);
  v14 = v13 * 0.5;
  v4 = v14;
  v15 = (float)-*((_DWORD *)this + 3);
  v16 = 0.5 * v15;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    this,
    *((_DWORD *)this + 17),
    (wil::TraceLoggingProvider *) __stdcall IGameFocusNotificationService::`vcall'{12,{flat}},
    *((_DWORD *)this + 10),
    0,
    v16,
    v4);
  v17 = (float)*((int *)this + 2);
  v18 = v17 * 0.5;
  v5 = v18;
  v19 = (float)*((int *)this + 3);
  v20 = 0.5 * v19;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    this,
    *((_DWORD *)this + 15),
    (wil::TraceLoggingProvider *) __stdcall IGameFocusNotificationService::`vcall'{12,{flat}},
    *((_DWORD *)this + 10),
    0,
    v20,
    v5);
  v21 = (float)-*((_DWORD *)this + 2);
  v22 = v21 * 0.5;
  v6 = v22;
  v23 = (float)-*((_DWORD *)this + 4);
  v24 = 0.5 * v23;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    this,
    *((_DWORD *)this + 14),
    (wil::TraceLoggingProvider *) __stdcall IDCompositionScaleTransform::`vcall'{20,{flat}},
    *((_DWORD *)this + 10),
    1,
    v24,
    v6);
  v25 = (float)*((int *)this + 2);
  v26 = v25 * 0.5;
  v7 = v26;
  v27 = (float)*((int *)this + 4);
  v28 = 0.5 * v27;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    this,
    *((_DWORD *)this + 16),
    (wil::TraceLoggingProvider *) __stdcall IDCompositionScaleTransform::`vcall'{20,{flat}},
    *((_DWORD *)this + 10),
    1,
    v28,
    v7);
}
