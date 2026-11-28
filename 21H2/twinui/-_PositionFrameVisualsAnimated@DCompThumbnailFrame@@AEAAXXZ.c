/*
 * XREFs of ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801EF028
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800A6C10 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A8120 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801EF010 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1801EED58 (--$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJ.c)
 */

void __fastcall DCompThumbnailFrame::_PositionFrameVisualsAnimated(DCompThumbnailFrame *this)
{
  float v2; // [rsp+28h] [rbp-30h]
  __int64 v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+28h] [rbp-30h]
  int v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-28h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 48LL))(*((_QWORD *)this + 14));
  v8 = 0;
  v2 = (float)*((int *)this + 3);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    (__int64)this,
    *((_QWORD *)this + 14),
    (__int64 (__fastcall *)(__int64, struct IDCompositionAnimation *)) IImmersiveApplicationNotificationService::`vcall'{24,{flat}},
    *((_QWORD *)this + 5),
    0,
    v2,
    v8);
  *(float *)&v9 = (float)(2 * *((_DWORD *)this + 2));
  *(float *)&v3 = (float)*((int *)this + 4);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    (__int64)this,
    *((_QWORD *)this + 13),
    (__int64 (__fastcall *)(__int64, struct IDCompositionAnimation *)) IMultitaskingViewVisibilityService::`vcall'{40,{flat}},
    *((_QWORD *)this + 5),
    1,
    v3,
    v9);
  *(float *)&v10 = (float)-*((_DWORD *)this + 2) * 0.5;
  *(float *)&v4 = (float)-*((_DWORD *)this + 3) * 0.5;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    (__int64)this,
    *((_QWORD *)this + 12),
    (__int64 (__fastcall *)(__int64, struct IDCompositionAnimation *)) IImmersiveApplicationNotificationService::`vcall'{24,{flat}},
    *((_QWORD *)this + 5),
    0,
    v4,
    v10);
  *(float *)&v11 = (float)*((int *)this + 2) * 0.5;
  *(float *)&v5 = (float)*((int *)this + 3) * 0.5;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    (__int64)this,
    *((_QWORD *)this + 10),
    (__int64 (__fastcall *)(__int64, struct IDCompositionAnimation *)) IImmersiveApplicationNotificationService::`vcall'{24,{flat}},
    *((_QWORD *)this + 5),
    0,
    v5,
    v11);
  *(float *)&v12 = (float)-*((_DWORD *)this + 2) * 0.5;
  *(float *)&v6 = (float)-*((_DWORD *)this + 4) * 0.5;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    (__int64)this,
    *((_QWORD *)this + 9),
    (__int64 (__fastcall *)(__int64, struct IDCompositionAnimation *)) IMultitaskingViewVisibilityService::`vcall'{40,{flat}},
    *((_QWORD *)this + 5),
    1,
    v6,
    v12);
  *(float *)&v13 = (float)*((int *)this + 2) * 0.5;
  *(float *)&v7 = (float)*((int *)this + 4) * 0.5;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    (__int64)this,
    *((_QWORD *)this + 11),
    (__int64 (__fastcall *)(__int64, struct IDCompositionAnimation *)) IMultitaskingViewVisibilityService::`vcall'{40,{flat}},
    *((_QWORD *)this + 5),
    1,
    v7,
    v13);
}
