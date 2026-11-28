/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6D94
 * Callers:
 *     ?_InteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6BEF (-_InteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_43cac0712cb742697b0e67faa6e990aa__const___ @ 0x102B5B4F (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_cd74ab31cdec0f10f526baf839a8963d__const___ @ 0x102B5BDD (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDef_ea_102B5BDD.c)
 *     SimpleHashTableHelpers::Enumerate_unsigned_int_Geometry::CPoint__lambda_793207d6489ad1a9caddf6572a97d970___ @ 0x102B5C26 (SimpleHashTableHelpers--Enumerate_unsigned_int_Geometry--CPoint__lambda_793207d6489ad1a9caddf657.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B658F (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B7449 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x102B74C4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AAEXMM@Z @ 0x102B7533 (-_SendMotionDetected@CCrossSlideGestureProvider@@AAEXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B75CC (-_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ.c)
 */

int __thiscall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  char v3; // cl
  int v4; // eax
  int v5; // edx
  double v6; // st7
  double v7; // st6
  char v8; // fps^1
  bool v9; // c0
  char v10; // c2
  bool v11; // c3
  char v12; // ah
  bool v13; // c0
  char v14; // c2
  bool v15; // c3
  bool v16; // pf
  char v17; // ah
  double v18; // st7
  double v19; // st6
  char v20; // fps^1
  bool v21; // c0
  char v22; // c2
  bool v23; // c3
  char v24; // ah
  bool v25; // c0
  char v26; // c2
  bool v27; // c3
  int v28; // ecx
  int v29; // edx
  int v30; // edx
  double v31; // st7
  float v33; // [esp+4h] [ebp-34h]
  char v34; // [esp+1Ah] [ebp-1Eh]
  char v35; // [esp+1Bh] [ebp-1Dh] BYREF
  CCrossSlideGestureProvider *v36; // [esp+1Ch] [ebp-1Ch] BYREF
  CCrossSlideGestureProvider **v37; // [esp+20h] [ebp-18h] BYREF
  CCrossSlideGestureProvider ***v38; // [esp+24h] [ebp-14h] BYREF
  float v39; // [esp+28h] [ebp-10h]
  CCrossSlideGestureProvider *v40; // [esp+2Ch] [ebp-Ch] BYREF
  CCrossSlideGestureProvider **v41; // [esp+30h] [ebp-8h] BYREF
  float v42; // [esp+34h] [ebp-4h] BYREF

  v34 = 0;
  v3 = 1;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 244) = 1;
    *((_DWORD *)this + 19) = (int)*((float *)a2 + 4);
    *((_DWORD *)this + 18) = (int)*((float *)a2 + 3);
    v36 = this;
    v37 = &v36;
    v38 = &v37;
    CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_cd74ab31cdec0f10f526baf839a8963d__const___(
      (_DWORD *)this + 35,
      1,
      &v38);
    v35 = 0;
    SimpleHashTableHelpers::Enumerate_unsigned_int_Geometry::CPoint__lambda_793207d6489ad1a9caddf6572a97d970___(
      (int)this + 140,
      (int)&v35);
    CCrossSlideGestureProvider::_SendGestureDetected(0, *((float *)a2 + 3), *((float *)a2 + 4));
    CCrossSlideGestureProvider::_SendGestureDetected(1, *((float *)a2 + 3), *((float *)a2 + 4));
    return 0;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    return 0;
  }
  v4 = *((_DWORD *)a2 + 5);
  if ( v4 != *((_DWORD *)this + 8) )
  {
    if ( v4 )
    {
      if ( (v4 & 1) == 0 || (*((_BYTE *)this + 32) & 1) != 0 )
      {
        if ( (v4 & 4) == 0 )
          goto LABEL_29;
        CCrossSlideGestureProvider::_SendGestureDetected(7, *((float *)a2 + 3), *((float *)a2 + 4));
        if ( *((_BYTE *)this + 247) )
        {
          CCrossSlideGestureProvider::_StopTrackingPointers(this);
          v3 = 1;
          v34 = 1;
          goto LABEL_29;
        }
        v40 = this;
        v41 = &v40;
        v42 = COERCE_FLOAT(&v41);
        CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_43cac0712cb742697b0e67faa6e990aa__const___(
          (_DWORD *)this + 35,
          v28,
          (int ***)&v42);
      }
      else
      {
        if ( *((int *)this + 57) < 0 )
          goto LABEL_11;
        if ( !*((_BYTE *)this + 56) )
        {
          *((_DWORD *)this + 15) = (int)*((float *)a2 + 3);
          *((_DWORD *)this + 16) = (int)*((float *)a2 + 4);
          *((_BYTE *)this + 56) = 1;
        }
        CCrossSlideGestureProvider::_SendGestureDetected(4, *((float *)a2 + 3), *((float *)a2 + 4));
      }
LABEL_28:
      v3 = 1;
LABEL_29:
      v29 = *((_DWORD *)a2 + 5);
      if ( (v29 & 2) != 0 && (*((_BYTE *)this + 32) & 2) == 0 )
      {
        *((_DWORD *)this + 24) = 0;
        v29 = *((_DWORD *)a2 + 5);
      }
      v30 = v29 & 2;
      *((_BYTE *)this + 80) = v30 != 0;
      if ( !v30 )
        *((_DWORD *)this + 24) = 2;
      if ( v3 )
        *((_DWORD *)this + 8) = *((_DWORD *)a2 + 5);
      goto LABEL_36;
    }
    if ( *((_BYTE *)this + 56) )
    {
      v5 = *((_DWORD *)this + 56);
      if ( v5 )
        goto LABEL_13;
      v6 = *((float *)a2 + 4);
      v39 = (float)*((int *)this + 16);
      v7 = v39;
      v39 = (float)*((int *)this + 19);
      v9 = v39 < v6;
      v10 = 0;
      v11 = v39 == v6;
      v12 = v8;
      v13 = v7 < v6;
      v14 = 0;
      v15 = v7 == v6;
      v16 = __SETP__(v12 & 5, 0);
      v17 = v8;
      if ( !v16 )
      {
LABEL_10:
        if ( (v17 & 0x41) != 0 )
        {
LABEL_11:
          v3 = 0;
          goto LABEL_29;
        }
        goto LABEL_16;
      }
      if ( v7 >= v6 )
      {
LABEL_13:
        if ( v5 != 1 )
          goto LABEL_11;
        v18 = *((float *)a2 + 3);
        v39 = (float)*((int *)this + 15);
        v19 = v39;
        v39 = (float)*((int *)this + 18);
        v21 = v39 < v18;
        v22 = 0;
        v23 = v39 == v18;
        v24 = v20;
        v25 = v19 < v18;
        v26 = 0;
        v27 = v19 == v18;
        v16 = __SETP__(v24 & 5, 0);
        v17 = v20;
        if ( !v16 )
          goto LABEL_10;
        if ( v19 >= v18 )
          goto LABEL_11;
      }
    }
LABEL_16:
    CCrossSlideGestureProvider::_SendGestureDetected(1, *((float *)a2 + 3), *((float *)a2 + 4));
    goto LABEL_28;
  }
LABEL_36:
  if ( !*((_BYTE *)this + 80) || (v31 = *((double *)this + 5), 0.0 == v31) )
    v31 = *((float *)a2 + 3);
  *((double *)this + 5) = v31;
  *((double *)this + 6) = *((float *)a2 + 4);
  v33 = *((float *)a2 + 4);
  v42 = v31;
  CCrossSlideGestureProvider::_SendMotionDetected(this, v42, v33);
  if ( v34 )
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  return 0;
}
