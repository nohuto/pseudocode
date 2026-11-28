/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CD00
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z @ 0x1023E98A (-UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CAE0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePo.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AAEJPAUIApplicationView@@UCRect@Geometry@@PAU34@@Z @ 0x1023D218 (-EnsureValidBadgeRect@BadgeWindowController@@AAEJPAUIApplicationView@@UCRect@Geometry@@PAU34@@Z.c)
 *     ?Union@CRect@Geometry@@QBE?AU12@ABU12@@Z @ 0x1023E8C2 (-Union@CRect@Geometry@@QBE-AU12@ABU12@@Z.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YGJPAUIApplicationView@@PAUWindowPosition@1@@Z @ 0x1023EEA9 (-GetTargetViewPosition@BadgeWindowUtils@@YGJPAUIApplicationView@@PAUWindowPosition@1@@Z.c)
 */

void *__stdcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  void *TargetViewPosition; // esi
  int v4; // edx
  void *result; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, int, int *); // ecx
  int v7; // ebx
  int *v8; // esi
  int *v9; // esi
  _DWORD *v10; // edx
  int *v11; // esi
  int *v12; // esi
  _DWORD *v13; // eax
  int v14; // ebx
  struct BadgePosition *v15; // ecx
  struct BadgePosition *v16; // edi
  int v17; // eax
  BadgeWindowUtils *v18; // [esp+4h] [ebp-D0h]
  unsigned int v19; // [esp+4h] [ebp-D0h]
  struct IApplicationView *v20; // [esp+8h] [ebp-CCh]
  const char *v21; // [esp+8h] [ebp-CCh]
  struct BadgeWindowUtils::WindowPosition *v22; // [esp+Ch] [ebp-C8h]
  int v23; // [esp+Ch] [ebp-C8h]
  BadgeWindowController *v24; // [esp+14h] [ebp-C0h]
  int v25; // [esp+18h] [ebp-BCh] BYREF
  int v26; // [esp+1Ch] [ebp-B8h] BYREF
  int v27; // [esp+20h] [ebp-B4h]
  int v28; // [esp+24h] [ebp-B0h] BYREF
  int v29; // [esp+28h] [ebp-ACh]
  int v30; // [esp+2Ch] [ebp-A8h]
  int v31; // [esp+30h] [ebp-A4h]
  struct IApplicationView *v32; // [esp+34h] [ebp-A0h]
  struct BadgePosition *v33; // [esp+38h] [ebp-9Ch]
  _BYTE v34[16]; // [esp+3Ch] [ebp-98h] BYREF
  _DWORD v35[4]; // [esp+4Ch] [ebp-88h] BYREF
  int v36; // [esp+5Ch] [ebp-78h] BYREF
  int v37; // [esp+60h] [ebp-74h]
  int v38; // [esp+64h] [ebp-70h]
  int v39; // [esp+68h] [ebp-6Ch]
  int v40; // [esp+6Ch] [ebp-68h]
  int v41; // [esp+70h] [ebp-64h] BYREF
  int v42; // [esp+74h] [ebp-60h]
  int v43; // [esp+78h] [ebp-5Ch]
  int v44; // [esp+7Ch] [ebp-58h]
  int v45; // [esp+80h] [ebp-54h]
  int v46; // [esp+84h] [ebp-50h]
  int v47; // [esp+88h] [ebp-4Ch]
  int v48; // [esp+8Ch] [ebp-48h]
  int v49; // [esp+90h] [ebp-44h] BYREF
  int v50; // [esp+94h] [ebp-40h]
  int v51; // [esp+98h] [ebp-3Ch]
  int v52; // [esp+9Ch] [ebp-38h]
  _DWORD v53[4]; // [esp+A0h] [ebp-34h] BYREF
  _DWORD v54[8]; // [esp+B0h] [ebp-24h] BYREF
  int retaddr; // [esp+D8h] [ebp+4h]

  v54[7] = 100;
  memset(v54, 0, 28);
  v33 = a3;
  qmemcpy(a3, v54, 0x20u);
  v40 = 100;
  v32 = a2;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  TargetViewPosition = (void *)BadgeWindowUtils::GetTargetViewPosition(v18, v20, v22);
  if ( (int)TargetViewPosition < 0 )
  {
    v4 = 233;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      TargetViewPosition,
      v19,
      v21,
      v23);
    return TargetViewPosition;
  }
  v26 = 0;
  v27 = 0;
  v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**((_DWORD **)this + 4) + 56);
  TargetViewPosition = (void *)v6(v6, *((_DWORD *)this + 4), v38 - v36, &v26);
  if ( (int)TargetViewPosition < 0 )
  {
    v4 = 237;
    goto LABEL_3;
  }
  v48 = 100;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  LOBYTE(v47) = 0;
  TargetViewPosition = BadgeWindowController::ComputeCollapsedBadgePositionForView(
                         this,
                         a2,
                         (struct BadgePosition *)&v41);
  if ( (int)TargetViewPosition < 0 )
  {
    v4 = 242;
    goto LABEL_3;
  }
  TargetViewPosition = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 196))(
                                 *(_DWORD *)(*(_DWORD *)a2 + 196),
                                 a2,
                                 &v25);
  if ( (int)TargetViewPosition < 0 )
  {
    v4 = 245;
    goto LABEL_3;
  }
  v7 = v41;
  v50 = v42;
  v53[1] = v42;
  v52 = v42 + v27;
  v53[3] = v42 + v27;
  v49 = v41;
  v51 = v41 + v26;
  v8 = &v49;
  v53[0] = v43 - v26;
  v53[2] = v43;
  if ( !v25 )
    v8 = v53;
  v28 = *v8;
  v9 = v8 + 1;
  v29 = *v9++;
  v24 = (BadgeWindowController *)((v25 == 0) + 1);
  v30 = *v9;
  v31 = v9[1];
  v10 = (_DWORD *)Geometry::CRect::Union(&v36, v34, &v28);
  if ( *v10 == v36 && v10[1] == v37 && v10[2] == v38 && v10[3] == v39 )
    goto LABEL_25;
  v11 = v53;
  if ( !v25 )
    v11 = &v49;
  v28 = *v11;
  v12 = v11 + 1;
  v29 = *v12++;
  v24 = (BadgeWindowController *)((v25 != 0) + 1);
  v30 = *v12;
  v31 = v12[1];
  v13 = (_DWORD *)Geometry::CRect::Union(&v36, v35, &v28);
  if ( *v13 != v36 )
    goto LABEL_22;
  if ( v13[1] == v37 && v13[2] == v38 && v13[3] == v39 )
  {
LABEL_25:
    v14 = (int)v24;
  }
  else
  {
LABEL_22:
    if ( v7 - v36 > v38 - v43 )
    {
      v51 = v38;
      v49 = v38 - v26;
      v50 = v42;
      v52 = v44;
      v28 = v38 - v26;
      v14 = 2;
      v29 = v42;
      v30 = v38;
      v31 = v44;
    }
    else
    {
      v28 = v36;
      v30 = v36 + v26;
      v29 = v37;
      v31 = v37 + v27;
      v14 = 1;
    }
  }
  TargetViewPosition = (void *)BadgeWindowController::EnsureValidBadgeRect(v32, &v28, v28, v29, v30, v31);
  if ( (int)TargetViewPosition < 0 )
  {
    v4 = 285;
    goto LABEL_3;
  }
  v15 = v33;
  v16 = v33;
  *((_BYTE *)v33 + 24) = v25 != 0;
  v17 = v40;
  *(_DWORD *)v16 = v28;
  v16 = (struct BadgePosition *)((char *)v16 + 4);
  *((_DWORD *)v15 + 7) = v17;
  result = 0;
  *((_DWORD *)v15 + 4) = 1;
  *((_DWORD *)v15 + 5) = v14;
  *(_DWORD *)v16 = v29;
  v16 = (struct BadgePosition *)((char *)v16 + 4);
  *(_DWORD *)v16 = v30;
  *((_DWORD *)v16 + 1) = v31;
  return result;
}
