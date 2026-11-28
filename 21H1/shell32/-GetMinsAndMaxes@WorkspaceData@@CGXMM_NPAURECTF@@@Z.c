/*
 * XREFs of ?GetMinsAndMaxes@WorkspaceData@@CGXMM_NPAURECTF@@@Z @ 0x69938B8B
 * Callers:
 *     ?GetUtilizedRect@WorkspaceData@@QBEJPAURECTF@@@Z @ 0x69938B33 (-GetUtilizedRect@WorkspaceData@@QBEJPAURECTF@@@Z.c)
 *     ?AllIconsCanFit@WorkspaceData@@QBE_NPBVIconGridItemWorker@@I@Z @ 0x69D0C9A8 (-AllIconsCanFit@WorkspaceData@@QBE_NPBVIconGridItemWorker@@I@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge WorkspaceData::GetMinsAndMaxes(
        float *a1@<edx>,
        char a2@<cl>,
        float a3,
        float a4,
        bool a5,
        struct RECTF *a6)
{
  double v6; // st7
  double v7; // st7
  float v8; // [esp+0h] [ebp-10h]
  float v9; // [esp+4h] [ebp-Ch]
  float v10; // [esp+8h] [ebp-8h]
  float v11; // [esp+Ch] [ebp-4h]
  float v12; // [esp+18h] [ebp+8h]
  float v13; // [esp+1Ch] [ebp+Ch]

  v11 = *a1;
  v10 = a1[1];
  v9 = a1[2];
  v8 = a1[3];
  if ( a2 )
  {
    v11 = a3;
    v10 = a4;
    v9 = a3 + 1.0;
    v7 = a4 + 1.0;
LABEL_9:
    v8 = v7;
    goto LABEL_10;
  }
  if ( v11 > (double)a3 )
    v11 = a3;
  if ( v10 > (double)a4 )
    v10 = a4;
  v6 = a3;
  v12 = a3 + 1.0;
  v13 = a4 + 1.0;
  if ( v9 < (double)v12 )
    v9 = v6 + 1.0;
  v7 = v13;
  if ( v8 < (double)v13 )
    goto LABEL_9;
LABEL_10:
  *a1 = v11;
  a1[1] = v10;
  a1[2] = v9;
  a1[3] = v8;
}
