/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B70D4
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CGXPAXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B76D0 (-s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CGXPAXPBUINTERACTION_CONTEXT_.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_43cac0712cb742697b0e67faa6e990aa__const___ @ 0x102B5B4F (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B658F (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x102B74C4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AAEXMM@Z @ 0x102B7533 (-_SendMotionDetected@CCrossSlideGestureProvider@@AAEXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B75CC (-_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ.c)
 */

void __thiscall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  int v3; // eax
  double v4; // st7
  double v5; // st6
  char v6; // cl
  int v7; // ecx
  int v8; // eax
  double v9; // st6
  double v10; // st5
  double v11; // rt0
  double v12; // st5
  double v13; // st7
  double v14; // st7
  double v15; // st7
  double v16; // st6
  double v17; // st5
  double v18; // rt1
  double v19; // st5
  double v20; // st7
  double v21; // st7
  float v22; // [esp+0h] [ebp-30h]
  float v23; // [esp+4h] [ebp-2Ch]
  float v24; // [esp+18h] [ebp-18h]
  float v25; // [esp+1Ch] [ebp-14h]
  float v26; // [esp+20h] [ebp-10h]
  float v27; // [esp+20h] [ebp-10h]
  float v28; // [esp+20h] [ebp-10h]
  float v29; // [esp+20h] [ebp-10h]
  float v30; // [esp+20h] [ebp-10h]
  float v31; // [esp+20h] [ebp-10h]
  int v32; // [esp+20h] [ebp-10h]
  float v33; // [esp+20h] [ebp-10h]
  float v34; // [esp+20h] [ebp-10h]
  float v35; // [esp+20h] [ebp-10h]
  float v36; // [esp+20h] [ebp-10h]
  int v37; // [esp+20h] [ebp-10h]
  float v38; // [esp+20h] [ebp-10h]
  float v39; // [esp+20h] [ebp-10h]
  CCrossSlideGestureProvider *v40; // [esp+24h] [ebp-Ch] BYREF
  CCrossSlideGestureProvider **v41; // [esp+28h] [ebp-8h] BYREF
  float v42; // [esp+2Ch] [ebp-4h] BYREF

  v24 = *((float *)a2 + 5) + *((float *)a2 + 3);
  v25 = *((float *)a2 + 6) + *((float *)a2 + 4);
  if ( *(_DWORD *)a2 == 1 && *((_BYTE *)this + 80) )
  {
    v3 = *((_DWORD *)this + 24);
    v4 = v24;
    v5 = v25;
    if ( v3 )
    {
      v6 = *((_BYTE *)this + 100);
    }
    else
    {
      *((_DWORD *)this + 22) = (int)v4;
      *((_DWORD *)this + 23) = (int)v5;
      v6 = 0;
      *((_BYTE *)this + 100) = 0;
      v3 = 1;
      *((_DWORD *)this + 24) = 1;
    }
    if ( !v6 )
    {
      if ( v3 != 1 )
        goto LABEL_13;
      if ( *((_DWORD *)this + 56) )
      {
        v28 = (float)*((int *)this + 23);
        v27 = v5 - v28;
      }
      else
      {
        v26 = (float)*((int *)this + 22);
        v27 = v4 - v26;
      }
      v29 = fabs(v27);
      if ( v29 < 157.0 )
        goto LABEL_13;
      *((_BYTE *)this + 100) = 1;
      CCrossSlideGestureProvider::_SendGestureDetected(7, LODWORD(v24), LODWORD(v25));
      *((_DWORD *)this + 8) = 4;
      v41 = &v40;
      v42 = COERCE_FLOAT(&v41);
      v40 = this;
      CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_43cac0712cb742697b0e67faa6e990aa__const___(
        (_DWORD *)this + 35,
        v7,
        (int ***)&v42);
      v4 = v24;
      v5 = v25;
      if ( !*((_BYTE *)this + 100) )
      {
LABEL_13:
        if ( *((_DWORD *)this + 24) != 1 )
          return;
        v8 = *((_DWORD *)this + 56);
        if ( v8 )
        {
          v15 = v5;
          if ( v8 == 1 )
          {
            v35 = (float)*((int *)this + 23);
            v16 = v35;
            v17 = v15 - v35;
            v36 = v17;
            if ( fabs(v36) > 25.0 )
            {
              v18 = v17;
              v19 = v15;
              v20 = v18;
              v37 = 25;
              if ( v19 <= v16 )
                v37 = -25;
              v38 = (float)v37;
              v21 = (v20 - v38) * 0.1500000059604645;
              v39 = (float)*((int *)this + 19);
              *((double *)this + 6) = v21 + v39;
            }
          }
        }
        else
        {
          v30 = (float)*((int *)this + 22);
          v9 = v30;
          v10 = v4 - v30;
          v31 = v10;
          if ( fabs(v31) > 25.0 )
          {
            v11 = v10;
            v12 = v4;
            v13 = v11;
            v32 = 25;
            if ( v12 <= v9 )
              v32 = -25;
            v33 = (float)v32;
            v14 = (v13 - v33) * 0.1500000059604645;
            v34 = (float)*((int *)this + 18);
            *((double *)this + 5) = v14 + v34;
          }
        }
        v42 = *((double *)this + 6);
        v23 = v42;
        v42 = *((double *)this + 5);
        v4 = v42;
        goto LABEL_25;
      }
    }
    if ( (*((_BYTE *)a2 + 4) & 2) == 0 )
    {
      *((double *)this + 5) = v4;
      *((double *)this + 6) = v5;
      v23 = v5;
LABEL_25:
      v22 = v4;
      CCrossSlideGestureProvider::_SendMotionDetected(this, v22, v23);
      return;
    }
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
  }
}
