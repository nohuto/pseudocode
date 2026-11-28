/*
 * XREFs of ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IAEXABUEulerRotationInfo@1@PAUAxisRotationInfo@1@@Z @ 0x1022C663
 * Callers:
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@PAPAUIDCompositionRotateTransform3D@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022F434 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@P.c)
 * Callees:
 *     __CIsqrt @ 0x10127CAE (__CIsqrt.c)
 *     __CIacos @ 0x10153C0F (__CIacos.c)
 *     __CIcos @ 0x10153C15 (__CIcos.c)
 *     __CIsin @ 0x10153C21 (__CIsin.c)
 */

void __thiscall CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
        CDCompAbstractThumbnail *this,
        const struct CDCompAbstractThumbnail::EulerRotationInfo *a2,
        struct CDCompAbstractThumbnail::AxisRotationInfo *a3)
{
  long double v3; // st6
  double v4; // st6
  double v5; // st5
  double v6; // st4
  double v7; // st7
  double v8; // st6
  double v9; // rtt
  double v10; // [esp+4h] [ebp-4Ch]
  long double v11; // [esp+Ch] [ebp-44h]
  double v12; // [esp+Ch] [ebp-44h]
  double v13; // [esp+14h] [ebp-3Ch]
  double v14; // [esp+14h] [ebp-3Ch]
  double v15; // [esp+1Ch] [ebp-34h]
  double v16; // [esp+24h] [ebp-2Ch]
  long double v17; // [esp+2Ch] [ebp-24h]
  float v18; // [esp+30h] [ebp-20h]
  long double v19; // [esp+34h] [ebp-1Ch]
  double v20; // [esp+34h] [ebp-1Ch]
  float v21; // [esp+38h] [ebp-18h]
  float v22; // [esp+38h] [ebp-18h]
  float v23; // [esp+38h] [ebp-18h]
  float v24; // [esp+38h] [ebp-18h]
  float v25; // [esp+38h] [ebp-18h]
  float v26; // [esp+38h] [ebp-18h]
  float v27; // [esp+3Ch] [ebp-14h]
  float v28; // [esp+3Ch] [ebp-14h]
  float v29; // [esp+3Ch] [ebp-14h]
  float v30; // [esp+3Ch] [ebp-14h]
  float v31; // [esp+3Ch] [ebp-14h]
  float v32; // [esp+3Ch] [ebp-14h]
  float v33; // [esp+3Ch] [ebp-14h]
  float v34; // [esp+3Ch] [ebp-14h]
  float v35; // [esp+3Ch] [ebp-14h]
  float v36; // [esp+3Ch] [ebp-14h]
  float v37; // [esp+3Ch] [ebp-14h]
  float v38; // [esp+3Ch] [ebp-14h]
  float v39; // [esp+3Ch] [ebp-14h]
  float v40; // [esp+3Ch] [ebp-14h]
  float v41; // [esp+3Ch] [ebp-14h]
  float v42; // [esp+3Ch] [ebp-14h]
  float v43; // [esp+3Ch] [ebp-14h]
  float v44; // [esp+3Ch] [ebp-14h]
  float v45; // [esp+3Ch] [ebp-14h]
  float v46; // [esp+3Ch] [ebp-14h]
  float v47; // [esp+3Ch] [ebp-14h]
  float v48; // [esp+3Ch] [ebp-14h]
  double v49; // [esp+40h] [ebp-10h]
  float v50; // [esp+44h] [ebp-Ch]
  double v51; // [esp+48h] [ebp-8h]
  float v52; // [esp+4Ch] [ebp-4h]

  v27 = *((float *)a2 + 1) / 180.0 * 3.141592741012573;
  v28 = v27 * 0.5;
  v17 = v28;
  v29 = *((float *)a2 + 2) / 180.0 * 3.141592741012573;
  v30 = v29 * 0.5;
  v11 = v30;
  v3 = v30;
  v31 = 3.141592741012573 * (*(float *)a2 / 180.0);
  v32 = 0.5 * v31;
  v19 = v32;
  v33 = cos(v3);
  v10 = v33;
  v34 = cos(v17);
  v13 = v34;
  v35 = sin(v11);
  v15 = v35;
  v36 = sin(v17);
  v12 = v36;
  v37 = v13 * v10;
  v16 = v37;
  v38 = cos(v19);
  v51 = v38;
  v39 = v12 * v15;
  v49 = v39;
  v40 = sin(v19);
  v20 = v40;
  v41 = v51 * v16 - v40 * v49;
  v42 = acos(v41);
  v43 = (v42 + v42) / 3.141592741012573 * 180.0;
  v18 = v43;
  *((float *)a3 + 3) = v43;
  v4 = v51;
  v44 = v49 * v51 + v20 * v16;
  v52 = v44;
  *(float *)a3 = v44;
  v45 = v15 * v13;
  v5 = v45;
  v46 = v12 * v10;
  v6 = v46;
  v47 = v4 * v46 + v20 * v5;
  v50 = v47;
  *((float *)a3 + 1) = v47;
  v48 = v5 * v4 - v6 * v20;
  *((float *)a3 + 2) = v48;
  v14 = v48;
  v21 = v50 * v50 + v52 * v52 + v14 * v14;
  if ( v21 > 0.0 )
  {
    v22 = sqrt(v21);
    v23 = 1.0 / v22;
    v7 = v23;
    v24 = v52 * v23;
    v8 = v24;
    *(float *)a3 = v24;
    v25 = v50 * v7;
    *((float *)a3 + 1) = v25;
    v9 = v25;
    v26 = v7 * v14;
    *((float *)a3 + 2) = v26;
    v48 = v26;
    v50 = v9;
    v52 = v8;
  }
  if ( v52 + v50 + v48 < 0.0 )
  {
    *(float *)a3 = -v52;
    *((float *)a3 + 1) = -v50;
    *((float *)a3 + 2) = -v48;
    *((float *)a3 + 3) = -v18;
  }
}
