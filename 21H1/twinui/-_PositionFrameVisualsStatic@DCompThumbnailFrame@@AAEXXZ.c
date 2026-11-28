/*
 * XREFs of ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AAEXXZ @ 0x100DDC23
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC7E (-_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall DCompThumbnailFrame::_PositionFrameVisualsStatic(DCompThumbnailFrame *this)
{
  void (__thiscall *v2)(_DWORD, _DWORD, _DWORD); // ecx
  void (__thiscall *v3)(_DWORD, _DWORD, _DWORD); // ecx
  void (__thiscall *v4)(_DWORD, _DWORD, _DWORD); // ecx
  void (__thiscall *v5)(_DWORD, _DWORD, _DWORD); // ecx
  void (__thiscall *v6)(_DWORD, _DWORD, _DWORD); // ecx
  void (__thiscall *v7)(_DWORD, _DWORD, _DWORD); // ecx
  void (__thiscall *v8)(_DWORD, _DWORD, _DWORD); // ecx
  float v9; // [esp+38h] [ebp-14h]
  float v10; // [esp+38h] [ebp-14h]
  float v11; // [esp+48h] [ebp-4h]
  float v12; // [esp+48h] [ebp-4h]
  float v13; // [esp+48h] [ebp-4h]
  float v14; // [esp+48h] [ebp-4h]
  float v15; // [esp+48h] [ebp-4h]
  float v16; // [esp+48h] [ebp-4h]
  float v17; // [esp+48h] [ebp-4h]
  float v18; // [esp+48h] [ebp-4h]

  v11 = (float)*((int *)this + 2);
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 18) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 18) + 16),
    *((_DWORD *)this + 18),
    LODWORD(v11));
  v12 = (float)*((int *)this + 2);
  v2 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 19) + 24);
  v2(v2, *((_DWORD *)this + 19), LODWORD(v12));
  v3 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 19) + 16);
  v13 = (double)*((int *)this + 3) * *((double *)this + 3);
  v3(v3, *((_DWORD *)this + 19), LODWORD(v13));
  v14 = (double)*((int *)this + 4) * *((double *)this + 4) + (double)(2 * *((_DWORD *)this + 2));
  v4 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 18) + 24);
  v4(v4, *((_DWORD *)this + 18), LODWORD(v14));
  v15 = (double)*((int *)this + 3) * *((double *)this + 3) + (double)*((int *)this + 2);
  v5 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 17) + 16);
  v16 = v15 * 0.5;
  v9 = -v16;
  v5(v5, *((_DWORD *)this + 17), LODWORD(v9));
  v6 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 15) + 16);
  v6(v6, *((_DWORD *)this + 15), LODWORD(v16));
  v17 = (double)*((int *)this + 4) * *((double *)this + 4) + (double)*((int *)this + 2);
  v7 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 14) + 24);
  v18 = v17 * 0.5;
  v10 = -v18;
  v7(v7, *((_DWORD *)this + 14), LODWORD(v10));
  v8 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 16) + 24);
  v8(v8, *((_DWORD *)this + 16), LODWORD(v18));
}
