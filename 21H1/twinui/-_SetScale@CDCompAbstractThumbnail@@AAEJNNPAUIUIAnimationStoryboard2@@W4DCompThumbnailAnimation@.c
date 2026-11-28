/*
 * XREFs of ?_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x10133C0C
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@@Z @ 0x1022E600 (-SetScale@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ @ 0x100E21B6 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI@Z @ 0x100E2962 (-_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAU.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IAEXXZ @ 0x1022F7F1 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IAEXXZ.c)
 */

int __thiscall CDCompAbstractThumbnail::_SetScale(
        int *this,
        struct IUIAnimationStoryboard2 *a2,
        int a3,
        double a4,
        double a5)
{
  void *inited; // eax
  int result; // eax
  struct IUIAnimationVariable2 *v8; // ecx
  double v9; // st7
  struct IUIAnimationVariable2 *v10; // [esp-Ch] [ebp-3Ch]
  unsigned int v11; // [esp+0h] [ebp-30h]
  const char *v12; // [esp+4h] [ebp-2Ch]
  int v13; // [esp+8h] [ebp-28h]
  double v14[2]; // [esp+10h] [ebp-20h] BYREF
  double v15[2]; // [esp+20h] [ebp-10h] BYREF
  void *retaddr; // [esp+34h] [ebp+4h]

  if ( a3
    && (inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)this),
        (int)inited < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      inited,
      v11,
      v12,
      v13);
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)this);
    return -2147024882;
  }
  else
  {
    v10 = (struct IUIAnimationVariable2 *)this[75];
    v14[0] = a4;
    v14[1] = a5;
    result = CDCompAbstractThumbnail::_AddTransition((CDCompAbstractThumbnail *)this, a3, 1, a2, v10, v14, 2u);
    if ( result >= 0 )
    {
      v8 = (struct IUIAnimationVariable2 *)this[76];
      if ( v8 )
      {
        v9 = (double)(2 * this[8]);
        v15[0] = v9 / a4 + (double)this[6];
        v15[1] = v9 / a5 + (double)this[7];
        return CDCompAbstractThumbnail::_AddTransition((CDCompAbstractThumbnail *)this, a3, 1, a2, v8, v15, 2u);
      }
    }
  }
  return result;
}
