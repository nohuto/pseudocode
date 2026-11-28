/*
 * XREFs of ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YGJPAUIApplicationView@@ABUBadgeWindowMetrics@@ABUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PAI@Z @ 0x1023ECCE
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z @ 0x1023C812 (-AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z.c)
 *     ?OnDragEnd@BadgeWindowController@@UAGJABUCRect@Geometry@@@Z @ 0x1023D7A0 (-OnDragEnd@BadgeWindowController@@UAGJABUCRect@Geometry@@@Z.c)
 *     ?OnKeyDown@BadgeWindowController@@UAGJI@Z @ 0x1023DA00 (-OnKeyDown@BadgeWindowController@@UAGJI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YG?AUCRect@Geometry@@I_NW4BadgeExpansionType@@ABUBadgeWindowMetrics@@ABU23@@Z @ 0x1023EFCE (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YG-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 */

void *__fastcall BadgeWindowUtils::ComputeBadgeOffsetForView(int *a1, int a2, _DWORD *a3, int a4, int a5, _DWORD *a6)
{
  int v7; // eax
  void *v8; // eax
  void *v9; // esi
  void *v11; // eax
  void *v12; // eax
  int *v13; // eax
  int v14; // eax
  unsigned int v15; // [esp+Ch] [ebp-60h]
  const char *v16; // [esp+10h] [ebp-5Ch]
  int v17; // [esp+14h] [ebp-58h]
  int v18; // [esp+18h] [ebp-54h] BYREF
  int v19; // [esp+1Ch] [ebp-50h]
  int v20; // [esp+20h] [ebp-4Ch] BYREF
  _DWORD *v21; // [esp+24h] [ebp-48h]
  int v22; // [esp+28h] [ebp-44h]
  int v23; // [esp+2Ch] [ebp-40h]
  int v24; // [esp+30h] [ebp-3Ch]
  int v25; // [esp+34h] [ebp-38h]
  _DWORD v26[2]; // [esp+38h] [ebp-34h] BYREF
  int v27; // [esp+40h] [ebp-2Ch]
  int v28; // [esp+44h] [ebp-28h]
  _DWORD v29[4]; // [esp+48h] [ebp-24h] BYREF
  char v30[16]; // [esp+58h] [ebp-14h] BYREF
  int retaddr; // [esp+70h] [ebp+4h]

  v21 = a6;
  v19 = a2;
  *a6 = 0;
  v26[0] = 0;
  v7 = *a1;
  v26[1] = 0;
  v27 = 0;
  v28 = 0;
  v8 = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD *))(v7 + 64))(*(_DWORD *)(v7 + 64), a1, v26);
  v9 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      34,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      v8,
      v15,
      v16,
      v17);
    return v9;
  }
  v11 = (void *)(*(int (__thiscall **)(_DWORD, int *, int *))(*a1 + 196))(*(_DWORD *)(*a1 + 196), a1, &v18);
  v9 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      37,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      v11,
      v15,
      v16,
      v17);
    return v9;
  }
  v12 = (void *)(*(int (__thiscall **)(_DWORD, int *, int *))(*a1 + 116))(*(_DWORD *)(*a1 + 116), a1, &v20);
  v9 = v12;
  if ( (int)v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      40,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      v12,
      v15,
      v16,
      v17);
    return v9;
  }
  if ( a4 )
  {
    LOBYTE(v12) = v18 != 0;
    v13 = (int *)BadgeWindowUtils::MapExpandedRectToCollapsedRect(v30, v20, v12, a5, v19, a3);
  }
  else
  {
    v13 = v29;
    v29[0] = *a3;
    v29[1] = a3[1];
    v29[2] = a3[2];
    v29[3] = a3[3];
  }
  v22 = *v13;
  v23 = v13[1];
  v24 = v13[2];
  v25 = v13[3];
  if ( v18 )
    v14 = v22 - v26[0];
  else
    v14 = v27 - v24;
  *v21 = v14;
  return 0;
}
