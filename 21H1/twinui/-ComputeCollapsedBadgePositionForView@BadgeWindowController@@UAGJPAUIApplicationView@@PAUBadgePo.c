/*
 * XREFs of ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CAE0
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CD00 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePos.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z @ 0x1023E98A (-UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z @ 0x1023AE82 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AAEJPAUIApplicationView@@UCRect@Geometry@@PAU34@@Z @ 0x1023D218 (-EnsureValidBadgeRect@BadgeWindowController@@AAEJPAUIApplicationView@@UCRect@Geometry@@PAU34@@Z.c)
 *     ?GetPhysicalPersistedOffsetForView@BadgeWindowController@@AAEJPAUIApplicationView@@ABUWindowPosition@BadgeWindowUtils@@PAI@Z @ 0x1023D4E3 (-GetPhysicalPersistedOffsetForView@BadgeWindowController@@AAEJPAUIApplicationView@@ABUWindowPosi.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YGJPAUIApplicationView@@PAUWindowPosition@1@@Z @ 0x1023EEA9 (-GetTargetViewPosition@BadgeWindowUtils@@YGJPAUIApplicationView@@PAUWindowPosition@1@@Z.c)
 */

void *__stdcall BadgeWindowController::ComputeCollapsedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  void *TargetViewPosition; // esi
  int v4; // edx
  void *result; // eax
  unsigned int v6; // ecx
  struct IApplicationView *v7; // esi
  void *valid; // eax
  void *v9; // edi
  int v10; // ecx
  bool v11; // zf
  BadgeWindowUtils *v12; // [esp+0h] [ebp-98h]
  unsigned int v13; // [esp+0h] [ebp-98h]
  struct IApplicationView *v14; // [esp+4h] [ebp-94h]
  const char *v15; // [esp+4h] [ebp-94h]
  struct BadgeWindowUtils::WindowPosition *v16; // [esp+8h] [ebp-90h]
  int v17; // [esp+8h] [ebp-90h]
  unsigned int v18; // [esp+14h] [ebp-84h] BYREF
  struct IApplicationView *v19; // [esp+18h] [ebp-80h]
  int v20; // [esp+1Ch] [ebp-7Ch] BYREF
  int v21; // [esp+20h] [ebp-78h]
  int v22; // [esp+24h] [ebp-74h]
  _DWORD v23[10]; // [esp+28h] [ebp-70h] BYREF
  int v24; // [esp+50h] [ebp-48h] BYREF
  int v25; // [esp+54h] [ebp-44h]
  int v26; // [esp+58h] [ebp-40h]
  int v27; // [esp+5Ch] [ebp-3Ch]
  int v28; // [esp+60h] [ebp-38h] BYREF
  int v29; // [esp+64h] [ebp-34h]
  int v30; // [esp+68h] [ebp-30h]
  int v31; // [esp+6Ch] [ebp-2Ch]
  unsigned int v32; // [esp+70h] [ebp-28h]
  _DWORD v33[8]; // [esp+74h] [ebp-24h] BYREF
  int retaddr; // [esp+9Ch] [ebp+4h]

  memset(v33, 0, 28);
  v33[7] = 100;
  qmemcpy(a3, v33, 0x20u);
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v19 = a2;
  v32 = 100;
  TargetViewPosition = (void *)BadgeWindowUtils::GetTargetViewPosition(v12, v14, v16);
  if ( (int)TargetViewPosition < 0 )
  {
    v4 = 190;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      TargetViewPosition,
      v13,
      v15,
      v17);
    return TargetViewPosition;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**((_DWORD **)this + 4) + 28))(
    *(_DWORD *)(**((_DWORD **)this + 4) + 28),
    *((_DWORD *)this + 4),
    v23);
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v23, v32);
  v24 = v28;
  v21 = v23[0];
  v22 = v23[1];
  v25 = v29;
  v26 = v30;
  v27 = v31;
  if ( BadgeWindowController::GetPhysicalPersistedOffsetForView(
         this,
         v19,
         (const struct BadgeWindowUtils::WindowPosition *)&v28,
         &v18) >= 0 )
  {
    v6 = v18;
  }
  else
  {
    v6 = (int)(136 * v32) / 100;
    v18 = v6;
  }
  v26 = v30 - v6;
  v24 = v30 - v6 - v21;
  v27 = v22 + v25;
  v7 = v19;
  valid = (void *)BadgeWindowController::EnsureValidBadgeRect(v19, &v24, v24, v25, v30 - v6, v22 + v25);
  v9 = valid;
  if ( (int)valid >= 0 )
  {
    TargetViewPosition = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)v7 + 196))(
                                   *(_DWORD *)(*(_DWORD *)v7 + 196),
                                   v7,
                                   &v20);
    if ( (int)TargetViewPosition < 0 )
    {
      v4 = 214;
      goto LABEL_3;
    }
    if ( v20 )
    {
      v10 = v30 + v28 - v24;
      v24 = v30 + v28 - v26;
      v26 = v10;
    }
    v11 = v20 == 0;
    *((_DWORD *)a3 + 7) = v32;
    *((_DWORD *)a3 + 4) = 0;
    *((_BYTE *)a3 + 24) = !v11;
    result = 0;
    *(_DWORD *)a3 = v24;
    *((_DWORD *)a3 + 1) = v25;
    *((_DWORD *)a3 + 2) = v26;
    *((_DWORD *)a3 + 3) = v27;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      210,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      valid,
      v13,
      v15,
      v17);
    return v9;
  }
  return result;
}
