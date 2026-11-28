/*
 * XREFs of ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038B03B
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038AF41 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QAEXXZ @ 0x10386A4A (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QAEXXZ.c)
 */

int __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(
        int a1,
        int a2,
        int a3,
        SnapLayoutHelpers::SNAP_TARGET_DATA *a4)
{
  int v5; // ebx
  int (__thiscall *v6)(_DWORD, int, int *); // ecx
  void *v7; // eax
  void *v8; // esi
  int v10; // edx
  double v11; // st5
  double v12; // st6
  double v13; // st7
  double v14; // st7
  double v15; // st6
  double v16; // st7
  double v17; // st7
  double v18; // st5
  double v19; // st2
  double v20; // st6
  double v21; // st2
  double v22; // st5
  double v23; // st2
  double v24; // st6
  double v25; // st3
  double v26; // st7
  double v27; // st6
  double v28; // st4
  double v29; // st2
  double v30; // st7
  double v31; // st5
  double v32; // st2
  double v33; // st4
  unsigned int v34; // [esp+0h] [ebp-58h]
  const char *v35; // [esp+4h] [ebp-54h]
  int v36; // [esp+8h] [ebp-50h]
  double v37; // [esp+10h] [ebp-48h]
  float v38; // [esp+14h] [ebp-44h]
  float v39; // [esp+14h] [ebp-44h]
  float v40; // [esp+18h] [ebp-40h]
  float v41; // [esp+1Ch] [ebp-3Ch]
  float v42; // [esp+20h] [ebp-38h]
  float v43; // [esp+24h] [ebp-34h]
  float v44; // [esp+28h] [ebp-30h]
  float v45; // [esp+2Ch] [ebp-2Ch]
  float v46; // [esp+30h] [ebp-28h]
  float v47; // [esp+34h] [ebp-24h]
  float v48; // [esp+38h] [ebp-20h]
  float v49; // [esp+38h] [ebp-20h]
  float v50; // [esp+38h] [ebp-20h]
  float v51; // [esp+38h] [ebp-20h]
  float v52; // [esp+38h] [ebp-20h]
  float v53; // [esp+3Ch] [ebp-1Ch]
  float v54; // [esp+3Ch] [ebp-1Ch]
  float v56; // [esp+40h] [ebp-18h]
  float v57; // [esp+40h] [ebp-18h]
  float v58; // [esp+40h] [ebp-18h]
  float v59; // [esp+40h] [ebp-18h]
  float v60; // [esp+40h] [ebp-18h]
  float v61; // [esp+40h] [ebp-18h]
  float v62; // [esp+40h] [ebp-18h]
  float v63; // [esp+40h] [ebp-18h]
  float v64; // [esp+40h] [ebp-18h]
  float v65; // [esp+40h] [ebp-18h]
  float v66; // [esp+40h] [ebp-18h]
  float v67; // [esp+40h] [ebp-18h]
  float v68; // [esp+40h] [ebp-18h]
  float v69; // [esp+40h] [ebp-18h]
  float v70; // [esp+40h] [ebp-18h]
  float v71; // [esp+40h] [ebp-18h]
  float v72; // [esp+40h] [ebp-18h]
  float v73; // [esp+40h] [ebp-18h]
  float v74; // [esp+40h] [ebp-18h]
  float v75; // [esp+40h] [ebp-18h]
  float v76; // [esp+40h] [ebp-18h]
  float v77; // [esp+40h] [ebp-18h]
  float v78; // [esp+40h] [ebp-18h]
  float v79; // [esp+40h] [ebp-18h]
  float v80; // [esp+40h] [ebp-18h]
  float v81; // [esp+40h] [ebp-18h]
  float v82; // [esp+40h] [ebp-18h]
  float v83; // [esp+40h] [ebp-18h]
  float v84; // [esp+40h] [ebp-18h]
  float v85; // [esp+40h] [ebp-18h]
  float v86; // [esp+40h] [ebp-18h]
  float v87; // [esp+40h] [ebp-18h]
  int v88; // [esp+44h] [ebp-14h] BYREF
  int v89; // [esp+48h] [ebp-10h]
  int v90; // [esp+4Ch] [ebp-Ch]
  int v91; // [esp+50h] [ebp-8h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset(a4);
  v5 = 0;
  v6 = *(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a3 + 44);
  v88 = 0;
  v89 = 0;
  v90 = 0;
  v91 = 0;
  v7 = (void *)v6(v6, a3, &v88);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    v10 = a1;
    v48 = (float)v88;
    v53 = v48;
    v49 = (float)v89;
    v38 = (float)v90;
    v40 = (float)v91;
    v47 = v53;
    v43 = v53;
    v11 = v53;
    v46 = v49;
    v42 = v49;
    v12 = v49;
    v45 = v38;
    v41 = v38;
    v13 = v38;
    v44 = v40;
    v54 = v40;
    switch ( a1 )
    {
      case 0:
        return -2147467259;
      case 1:
        v47 = v11;
        v46 = (float)v89;
        v45 = (float)(v88 + *(_DWORD *)a2);
        v44 = (float)(v89 + *(_DWORD *)(a2 + 4));
        v43 = v11;
        v42 = v46;
        v56 = (float)(v90 - v88);
        v14 = v49;
        v41 = v11 + v56 * *(float *)(a2 + 8);
        v57 = (float)(v91 - v89);
        v15 = v57;
        goto LABEL_5;
      case 2:
        v17 = v11;
        v58 = (float)*(int *)(a2 + 32);
        v18 = v58;
        v50 = v12 + 0.0;
        v59 = (float)(v90 - v88);
        v60 = v59 * *(float *)(a2 + 40);
        v19 = v60;
        v47 = v18 + v17;
        v46 = v50;
        v45 = v38 - v18;
        v61 = (float)(v89 + *(_DWORD *)(a2 + 36));
        v44 = v61 - 0.0;
        v43 = v17 + v19;
        v42 = v50;
        v41 = v38 - v19;
        v62 = (float)(v91 - v89);
        v63 = v12 + v62 * *(float *)(a2 + 44);
        v16 = v63 - 0.0;
        goto LABEL_6;
      case 3:
        v47 = (float)(v90 - *(_DWORD *)a2);
        v46 = (float)v89;
        v45 = (float)v90;
        v44 = (float)(v89 + *(_DWORD *)(a2 + 4));
        v64 = (float)(v90 - v88);
        v43 = v13 - v64 * *(float *)(a2 + 8);
        v42 = v46;
        v14 = v49;
        v41 = v45;
        v65 = (float)(v91 - v89);
        v15 = v65;
LABEL_5:
        v16 = v14 + v15 * *(float *)(a2 + 12);
        goto LABEL_6;
      case 4:
        v66 = (float)*(int *)(a2 + 16);
        v20 = v66;
        v37 = v49;
        v51 = v13 - 0.0;
        v67 = (float)(v91 - v89);
        v68 = v67 * *(float *)(a2 + 24);
        v21 = v68;
        v69 = (float)(v90 - *(_DWORD *)(a2 + 20));
        v47 = v69 + 0.0;
        v22 = v21;
        v46 = v37 + v20;
        v45 = v51;
        v23 = v40 - v20;
        v24 = v51;
        v44 = v23;
        v70 = (float)(v90 - v88);
        v25 = v13 - v70 * *(float *)(a2 + 28);
        v26 = v40;
        v71 = v25;
        v43 = v71 + 0.0;
        v42 = v37 + v22;
        goto LABEL_10;
      case 5:
        v47 = (float)(v90 - *(_DWORD *)a2);
        v46 = (float)(v91 - *(_DWORD *)(a2 + 4));
        v45 = (float)v90;
        v44 = (float)v91;
        v72 = (float)(v90 - v88);
        v43 = v13 - v72 * *(float *)(a2 + 8);
        v73 = (float)(v91 - v89);
        v42 = v40 - v73 * *(float *)(a2 + 12);
        v27 = v38;
        v16 = v40;
        goto LABEL_12;
      case 6:
        v74 = (float)*(int *)(a2 + 32);
        v28 = v74;
        v52 = v40 - 0.0;
        v75 = (float)(v90 - v88);
        v76 = v75 * *(float *)(a2 + 40);
        v29 = v76;
        v47 = v11 + v28;
        v77 = (float)(v91 - *(_DWORD *)(a2 + 36));
        v46 = v77 + 0.0;
        v45 = v13 - v28;
        v44 = v52;
        v43 = v11 + v29;
        v78 = (float)(v91 - v89);
        v79 = v40 - v78 * *(float *)(a2 + 44);
        v42 = v79 + 0.0;
        v16 = v52;
        v27 = v38 - v29;
        goto LABEL_12;
      case 7:
        v47 = v11;
        v46 = (float)(v91 - *(_DWORD *)(a2 + 4));
        v45 = (float)(v88 + *(_DWORD *)a2);
        v44 = (float)v91;
        v16 = v40;
        v43 = v11;
        v80 = (float)(v91 - v89);
        v42 = v40 - v80 * *(float *)(a2 + 12);
        v81 = (float)(v90 - v88);
        v27 = v11 + v81 * *(float *)(a2 + 8);
LABEL_12:
        v41 = v27;
        goto LABEL_6;
      case 8:
        v30 = v11;
        v39 = v11 + 0.0;
        v82 = (float)*(int *)(a2 + 16);
        v31 = v82;
        v83 = (float)(v91 - v89);
        v84 = v83 * *(float *)(a2 + 24);
        v32 = v84;
        v47 = v39;
        v46 = v49 + v31;
        v85 = (float)(v88 + *(_DWORD *)(a2 + 20));
        v45 = v85 - 0.0;
        v44 = v40 - v31;
        v22 = v32;
        v43 = v39;
        v42 = v49 + v32;
        v86 = (float)(v90 - v88);
        v33 = v30 + v86 * *(float *)(a2 + 28);
        v26 = v40;
        v87 = v33;
        v24 = v87 - 0.0;
LABEL_10:
        v41 = v24;
        v16 = v26 - v22;
LABEL_6:
        v54 = v16;
        break;
      default:
        break;
    }
    *(_DWORD *)a4 = v10;
    v88 = (int)v47;
    v89 = (int)v46;
    v90 = (int)v45;
    v91 = (int)v44;
    *((_DWORD *)a4 + 5) = v88;
    *((_DWORD *)a4 + 6) = v89;
    *((_DWORD *)a4 + 7) = v90;
    *((_DWORD *)a4 + 8) = v91;
    v88 = (int)v43;
    v89 = (int)v42;
    v90 = (int)v41;
    v91 = (int)v54;
    *((_DWORD *)a4 + 1) = v88;
    *((_DWORD *)a4 + 2) = v89;
    *((_DWORD *)a4 + 3) = v90;
    *((_DWORD *)a4 + 4) = v91;
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      826,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v7,
      v34,
      v35,
      v36);
    return (int)v8;
  }
}
