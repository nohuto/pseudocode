/*
 * XREFs of ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@@Z @ 0x1022EDE2
 * Callers:
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E910 (-Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI_N@Z @ 0x100DF290 (-_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@.c)
 */

int __thiscall CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
        CDCompAbstractThumbnail *this,
        int a2,
        int a3,
        struct IUIAnimationStoryboard2 *a4,
        struct IUIAnimationVariable2 *a5)
{
  int result; // eax
  int v7; // esi
  unsigned int v8; // edx
  unsigned int v9; // esi
  int v10; // [esp-Ch] [ebp-54h]
  bool v11[8]; // [esp+14h] [ebp-34h] BYREF
  unsigned int v12; // [esp+1Ch] [ebp-2Ch]
  struct TA_TIMINGFUNCTION *v13; // [esp+20h] [ebp-28h] BYREF
  int v14; // [esp+24h] [ebp-24h]
  double v15; // [esp+28h] [ebp-20h] BYREF
  double v16; // [esp+30h] [ebp-18h]
  double v17; // [esp+38h] [ebp-10h] BYREF
  double v18; // [esp+40h] [ebp-8h]

  v10 = *((_DWORD *)this + 70);
  result = (*(int (__thiscall **)(_DWORD, int, int, int, bool *, struct TA_TIMINGFUNCTION **))(*(_DWORD *)v10 + 36))(
             *(_DWORD *)(*(_DWORD *)v10 + 36),
             v10,
             a2,
             a3,
             &v11[4],
             &v13);
  if ( result >= 0 )
  {
    v7 = *(_DWORD *)(*(_DWORD *)&v11[4] + 12);
    v8 = *(_DWORD *)(*(_DWORD *)&v11[4] + 8);
    v15 = 0.0;
    v16 = 0.0;
    v14 = v7;
    v9 = 0;
    v12 = v8;
    v17 = 0.0;
    v18 = 0.0;
    if ( a3 == 1 )
    {
      v15 = *(float *)(*(_DWORD *)&v11[4] + 28);
      v16 = *(float *)(*(_DWORD *)&v11[4] + 32);
      v17 = *(float *)(*(_DWORD *)&v11[4] + 20);
      v18 = *(float *)(*(_DWORD *)&v11[4] + 24);
      v9 = 2;
    }
    else if ( a3 == 2 )
    {
      v9 = 1;
      v15 = *(float *)(*(_DWORD *)&v11[4] + 24);
      v17 = *(float *)(*(_DWORD *)&v11[4] + 20);
    }
    if ( (*(_BYTE *)(*(_DWORD *)&v11[4] + 16) & 2) != 0 )
    {
      v11[0] = 1;
      result = CDCompAbstractThumbnail::_AddTransition(this, 0, 0, 0, a4, a5, &v15, v9, 0);
      v8 = v12;
    }
    else
    {
      v11[0] = 0;
    }
    if ( result >= 0 )
      return CDCompAbstractThumbnail::_AddTransition(this, v8, v14, v13, a4, a5, &v17, v9, v11[0]);
  }
  return result;
}
