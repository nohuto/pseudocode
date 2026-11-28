/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z @ 0x69950704
 * Callers:
 *     ?AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505E3 (-AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IconIsOnScreen@WorkspaceData@@QBE_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x69938C4C (-IconIsOnScreen@WorkspaceData@@QBE_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$LogFinalAdjustment@AAHAAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAHAAVIconGridItemWorker@@@Z @ 0x699A777D (--$LogFinalAdjustment@AAHAAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAHAAVIconGridIt.c)
 *     ??$LogIconOnScreenAdjust@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWorker@@@Z @ 0x699A77A5 (--$LogIconOnScreenAdjust@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemW.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z @ 0x69D0CA42 (-CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z.c)
 */

int __thiscall WorkspaceData::ResolveOffScreenIcons(int this, _BYTE *a2, int a3)
{
  float v4; // ecx
  double v5; // st7
  double v6; // st7
  int v7; // edx
  char v9; // dl
  int v10; // ecx
  double v11; // st7
  double v12; // st6
  double v13; // st3
  double v14; // st5
  double v15; // st2
  double v16; // st3
  double v17; // st3
  double v18; // st1
  double v19; // st4
  double v20; // st0
  double v21; // rt2
  double v22; // st3
  double v23; // st6
  double v24; // rtt
  double v25; // st6
  double v26; // st7
  double v27; // st5
  double v28; // st6
  double v29; // rt1
  double v30; // st5
  double v31; // rt2
  double v32; // st3
  double v33; // st5
  double v34; // st4
  double v35; // rt1
  double v36; // st4
  double v37; // st3
  double v38; // st2
  int v39; // edi
  double v40; // st1
  double v41; // st1
  double v42; // rt0
  double v43; // st1
  double v44; // rt1
  double v45; // st1
  double v46; // rtt
  double v47; // rtt
  double v48; // st1
  double v49; // st4
  double v50; // rt0
  double v51; // st2
  double v52; // st3
  double v53; // st7
  double v54; // st7
  double v55; // st6
  double v56; // st6
  double v57; // st7
  double v58; // rt1
  void *v59; // eax
  void *v60; // esi
  double v61; // st7
  double v62; // st6
  double v63; // st5
  double v64; // st6
  float *v65; // esi
  double v66; // st5
  float v67; // [esp+0h] [ebp-80h]
  float v68; // [esp+4h] [ebp-7Ch]
  float v69; // [esp+Ch] [ebp-74h]
  unsigned int v70; // [esp+10h] [ebp-70h]
  unsigned int v71; // [esp+10h] [ebp-70h]
  unsigned int v72; // [esp+10h] [ebp-70h]
  const char *v73; // [esp+14h] [ebp-6Ch]
  const char *v74; // [esp+14h] [ebp-6Ch]
  const char *v75; // [esp+14h] [ebp-6Ch]
  int v76; // [esp+18h] [ebp-68h]
  int v77; // [esp+18h] [ebp-68h]
  int v78; // [esp+18h] [ebp-68h]
  char v79; // [esp+1Fh] [ebp-61h]
  float v80; // [esp+20h] [ebp-60h]
  float v81; // [esp+20h] [ebp-60h]
  char v82; // [esp+27h] [ebp-59h] BYREF
  float v83; // [esp+28h] [ebp-58h]
  float v84; // [esp+2Ch] [ebp-54h]
  float v85; // [esp+30h] [ebp-50h]
  float v86; // [esp+34h] [ebp-4Ch]
  float v87; // [esp+38h] [ebp-48h]
  float v88; // [esp+3Ch] [ebp-44h]
  float v89; // [esp+40h] [ebp-40h]
  float v90; // [esp+44h] [ebp-3Ch]
  float v91; // [esp+48h] [ebp-38h]
  float v92; // [esp+4Ch] [ebp-34h]
  float v93; // [esp+50h] [ebp-30h]
  int v94; // [esp+54h] [ebp-2Ch]
  float *v95; // [esp+58h] [ebp-28h]
  int v96; // [esp+5Ch] [ebp-24h] BYREF
  float v97; // [esp+60h] [ebp-20h]
  float v98; // [esp+64h] [ebp-1Ch]
  double v99; // [esp+68h] [ebp-18h]
  double v100; // [esp+70h] [ebp-10h]

  v96 = 0;
  v4 = 0.0;
  v5 = (double)*(int *)(this + 20);
  *a2 = 0;
  v87 = v5;
  v87 = v87 + *(float *)(this + 28);
  v91 = v87 - 1.0;
  v87 = (float)*(int *)(this + 24);
  v87 = v87 + *(float *)(this + 32);
  v6 = v87 - 1.0;
  v87 = 0.0;
  v98 = v6;
  v93 = 0.0;
  v92 = 0.0;
  if ( !*(_DWORD *)(this + 56) )
    return 0;
  v94 = v96;
  if ( *(_DWORD *)(this + 56) )
  {
    while ( 1 )
    {
      v95 = *(float **)(*(_DWORD *)(this + 52) + 4 * LODWORD(v4));
      LODWORD(v86) = v95 + 2;
      if ( WorkspaceData::IconIsOnScreen(this, v95[2], v95[3], v95[4], v69) )
        goto LABEL_4;
      DesktopIconLayoutTelemetry::LogIconOnScreenAdjust<IconGridItemWorker &>(v7);
      v9 = 0;
      LOBYTE(v10) = 0;
      v79 = 0;
      v80 = *(float *)LODWORD(v86);
      v90 = v95[3];
      v11 = v80;
      v89 = v80;
      v12 = v90;
      v88 = v90;
      v97 = v91;
      v90 = v98;
      v84 = 1.0;
      v85 = 1.0;
      v99 = v91;
      if ( v91 >= (double)v80 )
      {
        if ( v11 >= 0.0 )
        {
          v16 = 0.0;
        }
        else
        {
          v89 = 0.0;
          v16 = 0.0;
          LOBYTE(v10) = 1;
          v84 = 1.0;
        }
        v14 = v80;
        v15 = v16;
        v13 = v91;
      }
      else
      {
        LOBYTE(v10) = 1;
        v13 = v91;
        v14 = v80;
        v89 = v91;
        v84 = -1.0;
        v15 = 0.0;
      }
      v100 = v98;
      if ( v98 >= v12 )
      {
        if ( v12 >= v15 )
        {
          v19 = v12;
          v18 = v98;
          v20 = v13;
          v17 = v98;
        }
        else
        {
          v9 = 1;
          v79 = 1;
          v88 = v15;
          v85 = 1.0;
          v11 = v80;
          v19 = v12;
          v20 = v13;
          v17 = v98;
          v18 = v98;
        }
      }
      else
      {
        v17 = v98;
        v9 = 1;
        v18 = v98;
        v19 = v12;
        v79 = 1;
        v88 = v98;
        v85 = -1.0;
        v20 = v91;
      }
      if ( (_BYTE)v10 )
      {
        v21 = v17;
        v22 = v12;
        v23 = v21;
        if ( v22 < v15 )
        {
          v24 = v23;
          v25 = v15;
          v26 = v24;
          v88 = v15;
LABEL_28:
          v33 = v99;
          goto LABEL_33;
        }
        if ( v19 <= v23 )
        {
          v90 = v23 - v19 + 1.0;
        }
        else
        {
          v88 = v18;
          v85 = -1.0;
        }
        v27 = v23;
        v28 = v99;
        v29 = v27;
        v30 = v15;
        v26 = v29;
      }
      else
      {
        if ( !v9 )
        {
          v26 = v17;
          v25 = v15;
          goto LABEL_28;
        }
        v31 = v17;
        v32 = v11;
        v26 = v31;
        if ( v32 < v15 )
        {
          v25 = v15;
          v89 = v15;
          goto LABEL_28;
        }
        if ( v99 < v14 )
        {
          v33 = v99;
          v25 = v15;
          v89 = v20;
          v84 = -1.0;
          goto LABEL_33;
        }
        v28 = v99;
        v34 = v99 - v14 + 1.0;
        v30 = v15;
        v97 = v34;
      }
      v35 = v30;
      v33 = v28;
      v25 = v35;
LABEL_33:
      v36 = v89;
      LOBYTE(v10) = 1;
      v37 = v88;
      v38 = v84;
      v39 = v94;
      v40 = v85;
      v82 = 1;
LABEL_34:
      v47 = v40;
      v48 = v36;
      v49 = v47;
      v83 = v48;
      v50 = v38;
      v51 = v37;
      v52 = v50;
      v81 = v51;
      if ( v39 == 1 )
      {
        if ( v9 )
        {
          v84 = -v52;
          v97 = v33 - v97;
        }
        else
        {
          v85 = -v49;
          v90 = v26 - v90;
        }
      }
      else
      {
        v53 = v25;
        if ( v39 == 2 )
        {
          v64 = v93;
          v65 = v95;
          *(float *)LODWORD(v86) = v93;
          v66 = v92;
          v65[3] = v92;
          v92 = v66 + 1.0;
          v86 = (float)*(int *)(this + 24);
          v86 = v86 + *(float *)(this + 32);
          if ( v86 <= (double)v92 )
          {
            v92 = v53;
            v93 = v64 + 1.0;
            v86 = (float)*(int *)(this + 20);
            v86 = v86 + *(float *)(this + 28);
            if ( v86 <= (double)v93 )
              v93 = v53;
          }
          *a2 = 1;
          v94 = v96;
          goto LABEL_69;
        }
      }
      if ( (_BYTE)v10 )
      {
        v54 = v83;
LABEL_47:
        v55 = v81;
        while ( 1 )
        {
          v68 = v55;
          v67 = v54;
          v59 = (void *)WorkspaceData::CollidesWithAnyIcon(this, LODWORD(v67), LODWORD(v68), &v82, v10);
          v60 = v59;
          if ( (int)v59 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              v59,
              v70,
              v73,
              v76);
            return (int)v60;
          }
          LOBYTE(v10) = v82;
          if ( !v82 )
          {
            v65 = v95;
            *(float *)LODWORD(v86) = v83;
            v65[3] = v81;
            *a2 = 1;
            goto LABEL_69;
          }
          v9 = v79;
          if ( v79 )
          {
            v83 = v83 + v84;
            v54 = v83;
            if ( v83 >= 0.0 && v91 >= v54 )
            {
              v55 = v81;
              continue;
            }
            v61 = 0.0;
            v62 = v89;
            v83 = v89;
            v81 = v81 + v85;
            if ( v81 < 0.0 || v98 < (double)v81 )
            {
              v63 = v88;
LABEL_61:
              v94 = ++v39;
              v96 = v39;
              v41 = v61;
              v26 = v100;
              v42 = v41;
              v43 = v62;
              v25 = v42;
              v44 = v43;
              v45 = v63;
              v33 = v99;
              v46 = v45;
              v36 = v44;
              v38 = v84;
              v40 = v85;
              v37 = v46;
              goto LABEL_34;
            }
            v57 = v81;
            v56 = v83;
          }
          else
          {
            v81 = v81 + v85;
            v57 = v81;
            if ( v81 < 0.0 || v98 < v57 )
            {
              v61 = 0.0;
              v81 = v88;
              v83 = v83 + v84;
              if ( v83 >= 0.0 && v91 >= (double)v83 )
              {
                v54 = v83;
                goto LABEL_47;
              }
              v63 = v88;
              v62 = v89;
              goto LABEL_61;
            }
            v56 = v83;
          }
          v58 = v56;
          v55 = v57;
          v54 = v58;
        }
      }
      if ( *a2 )
      {
        v65 = v95;
LABEL_69:
        DesktopIconLayoutTelemetry::LogFinalAdjustment<int &,IconGridItemWorker &>(&v96, v65);
      }
LABEL_4:
      LODWORD(v4) = LODWORD(v87) + 1;
      v87 = v4;
      if ( LODWORD(v4) >= *(_DWORD *)(this + 56) )
        return 0;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (void *)0x80070057,
    v70,
    v73,
    v76);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (void *)0x80070057,
    v71,
    v74,
    v77);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (void *)0x80070057,
    v72,
    v75,
    v78);
  return -2147024809;
}
