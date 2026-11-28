/*
 * XREFs of ?AdjustCollidingIcons@WorkspaceData@@AAEJMMPAM0PA_NW4SetIconFlags@@@Z @ 0x69D0C67F
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z @ 0x69D0C567 (-AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z @ 0x69D0CA42 (-CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z.c)
 *     ?Max@@YGMMM@Z @ 0x69D0CEA9 (-Max@@YGMMM@Z.c)
 *     ?Min@@YGMMM@Z @ 0x69D0CECE (-Min@@YGMMM@Z.c)
 */

void *__userpurge WorkspaceData::AdjustCollidingIcons@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3@<edi>,
        const char *a4@<esi>,
        float a5,
        float a6,
        float *a7,
        float *a8,
        _BYTE *a9,
        int a10)
{
  void *v11; // ebx
  double v13; // st7
  double v14; // st6
  int v15; // ecx
  double v16; // st7
  double v17; // st6
  double v18; // st5
  double v19; // st7
  double v20; // st6
  int v21; // ecx
  double v22; // st6
  int v23; // ecx
  double v24; // st7
  double v25; // st7
  float v26; // [esp+0h] [ebp-60h]
  float v27; // [esp+0h] [ebp-60h]
  float v28; // [esp+4h] [ebp-5Ch]
  float v29; // [esp+4h] [ebp-5Ch]
  float v30; // [esp+8h] [ebp-58h]
  float v31; // [esp+Ch] [ebp-54h]
  float v32; // [esp+Ch] [ebp-54h]
  float v33; // [esp+Ch] [ebp-54h]
  double v36; // [esp+20h] [ebp-40h]
  float v37; // [esp+34h] [ebp-2Ch]
  float v38; // [esp+34h] [ebp-2Ch]
  float v39; // [esp+34h] [ebp-2Ch]
  float v40; // [esp+34h] [ebp-2Ch]
  float v41; // [esp+34h] [ebp-2Ch]
  float v42; // [esp+34h] [ebp-2Ch]
  float v43; // [esp+34h] [ebp-2Ch]
  float v44; // [esp+34h] [ebp-2Ch]
  float v45; // [esp+34h] [ebp-2Ch]
  float v46; // [esp+34h] [ebp-2Ch]
  float v47; // [esp+3Ch] [ebp-24h]
  float v48; // [esp+3Ch] [ebp-24h]
  int v49; // [esp+40h] [ebp-20h]
  float v50; // [esp+44h] [ebp-1Ch]
  float v51; // [esp+4Ch] [ebp-14h]
  float v52; // [esp+4Ch] [ebp-14h]
  float v53; // [esp+4Ch] [ebp-14h]
  float v54; // [esp+4Ch] [ebp-14h]
  float v55; // [esp+54h] [ebp-Ch]
  float v56; // [esp+54h] [ebp-Ch]
  char v57; // [esp+5Fh] [ebp-1h] BYREF

  *a9 = 0;
  v11 = (void *)WorkspaceData::CollidesWithAnyIcon(a1, LODWORD(a5), LODWORD(a6), &v57, a1);
  if ( (int)v11 >= 0 )
  {
    if ( v57 )
    {
      v37 = (float)*(int *)(a1 + 24);
      v49 = 1;
      v38 = v37 - 2.0;
      v31 = v38;
      v39 = (float)*(int *)(a1 + 20);
      v40 = v39 - 2.0;
      v36 = Max(v40, v31);
      if ( v36 > 1.0 )
      {
        v13 = 0.0;
        v14 = (float)1.0;
        while ( 1 )
        {
          v41 = a5 - v14;
          v30 = v13;
          v50 = Max(v30, v41);
          v42 = a5 + v14;
          v32 = v42;
          v43 = (float)*(int *)(a1 + 20);
          v44 = v43 - 2.0;
          v45 = Min(v44, v32);
          v47 = a6 - v14;
          v48 = Max(0.0, v47);
          v51 = a6 + v14;
          v33 = v51;
          v52 = (float)*(int *)(a1 + 24);
          v53 = v52 - 2.0;
          v54 = Min(v53, v33);
          v16 = v50;
          v55 = v50;
          v17 = v48;
          v18 = v54;
          if ( v45 > (double)v50 )
          {
            v19 = v48;
            v20 = v50;
            while ( 1 )
            {
              v28 = v19;
              v26 = v20;
              v11 = (void *)WorkspaceData::CollidesWithAnyIcon(a1, LODWORD(v26), LODWORD(v28), &v57, v15);
              if ( (int)v11 < 0 )
                goto LABEL_2;
              if ( !v57 )
                break;
              v11 = (void *)WorkspaceData::CollidesWithAnyIcon(a1, LODWORD(v55), LODWORD(v54), &v57, v21);
              if ( (int)v11 < 0 )
                goto LABEL_2;
              if ( !v57 )
              {
                *a7 = v55;
                v24 = v54;
LABEL_27:
                *a9 = 1;
                *a8 = v24;
                return 0;
              }
              v55 = v55 + 1.0;
              v17 = v48;
              if ( v45 <= (double)v55 )
              {
                v15 = v49;
                v16 = v50;
                v18 = v54;
                goto LABEL_15;
              }
              v20 = v55;
              v19 = v48;
            }
            *a7 = v55;
            v24 = v48;
            goto LABEL_27;
          }
LABEL_15:
          v56 = v17;
          if ( v18 > v17 )
          {
            v22 = v56;
            while ( 1 )
            {
              v29 = v22;
              v27 = v16;
              v11 = (void *)WorkspaceData::CollidesWithAnyIcon(a1, LODWORD(v27), LODWORD(v29), &v57, v15);
              if ( (int)v11 < 0 )
                goto LABEL_2;
              if ( !v57 )
                break;
              v11 = (void *)WorkspaceData::CollidesWithAnyIcon(a1, LODWORD(v45), LODWORD(v56), &v57, v23);
              if ( (int)v11 < 0 )
                goto LABEL_2;
              if ( !v57 )
              {
                v25 = v45;
LABEL_32:
                *a7 = v25;
                v24 = v56;
                goto LABEL_27;
              }
              v56 = v56 + 1.0;
              if ( v18 <= v56 )
              {
                v15 = v49;
                goto LABEL_24;
              }
              v22 = v56;
              v16 = v50;
            }
            v25 = v50;
            goto LABEL_32;
          }
LABEL_24:
          v49 = v15 + 1;
          v46 = (float)(v15 + 1);
          if ( v36 <= v46 )
            break;
          v14 = v46;
          v13 = 0.0;
        }
      }
    }
    return 0;
  }
  else
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      v11,
      a3,
      a4,
      a2);
    return v11;
  }
}
