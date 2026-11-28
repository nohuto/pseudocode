/*
 * XREFs of ?AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z @ 0x1023C812
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AAEXXZ @ 0x1023E0B7 (-ReevaluateTargetView@BadgeWindowController@@AAEXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z @ 0x1023E14B (-RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z.c)
 *     ?ViewGainedForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EB20 (-ViewGainedForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AAEJXZ @ 0x1023D0E0 (-DetachFromTargetView@BadgeWindowController@@AAEJXZ.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UAGJPAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x1023E050 (-PersistBadgeOffsetForView@BadgeWindowController@@UAGJPAUIApplicationView@@IW4PersistPositionFla.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ @ 0x1023E909 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ.c)
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YGJPAUIApplicationView@@ABUBadgeWindowMetrics@@ABUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PAI@Z @ 0x1023ECCE (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YGJPAUIApplicationView@@ABUBadgeWindowMetrics@@ABUC.c)
 */

void *__thiscall BadgeWindowController::AttachToView(BadgeWindowController *this, struct IApplicationView *a2)
{
  int *v3; // eax
  bool v4; // zf
  void *v5; // eax
  void *v6; // edi
  int v8; // eax
  void *v9; // eax
  void *v10; // esi
  int v11; // edi
  int v12; // edx
  int v13; // ecx
  void *v14; // eax
  void *updated; // eax
  int v16; // edi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  struct IApplicationView *v21; // edi
  int v22; // [esp-10h] [ebp-88h]
  int v23; // [esp-Ch] [ebp-84h]
  int v24; // [esp-8h] [ebp-80h]
  int v25; // [esp-4h] [ebp-7Ch]
  unsigned int v26; // [esp+0h] [ebp-78h]
  const char *v27; // [esp+4h] [ebp-74h]
  int v28; // [esp+8h] [ebp-70h]
  _BYTE v29[40]; // [esp+10h] [ebp-68h] BYREF
  int v30; // [esp+38h] [ebp-40h] BYREF
  struct IApplicationView *v31; // [esp+3Ch] [ebp-3Ch]
  int v32; // [esp+40h] [ebp-38h] BYREF
  int v33; // [esp+44h] [ebp-34h]
  int v34; // [esp+48h] [ebp-30h]
  int v35; // [esp+4Ch] [ebp-2Ch] BYREF
  int v36; // [esp+50h] [ebp-28h]
  int v37; // [esp+54h] [ebp-24h]
  _BYTE v38[28]; // [esp+58h] [ebp-20h] BYREF
  int v39; // [esp+74h] [ebp-4h]
  void *retaddr; // [esp+7Ch] [ebp+4h]

  v3 = (int *)((char *)this + 20);
  v4 = *((_DWORD *)this + 5) == 0;
  v31 = a2;
  if ( !v4 )
  {
    v5 = (void *)BadgeWindowController::DetachFromTargetView(this);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        552,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v5,
        v26,
        v27,
        v28);
      return v6;
    }
    v3 = (int *)((char *)this + 20);
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(v3, (int)a2);
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v39 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
  v8 = *(_DWORD *)a2;
  v33 = -1;
  v34 = -1;
  v9 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(v8 + 188))(
                 *(_DWORD *)(v8 + 188),
                 a2,
                 &v32);
  v10 = v9;
  if ( (int)v9 >= 0 )
  {
    v35 = 0;
    v36 = 0;
    v37 = 0;
    LOBYTE(v39) = 1;
    v11 = *((_DWORD *)this + 6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v35);
    v36 = -1;
    v37 = -1;
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v11 + 16))(
                    *(_DWORD *)(*(_DWORD *)v11 + 16),
                    v11,
                    v32,
                    &v35);
    if ( (int)v10 >= 0 )
    {
      v10 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 4) + 52))(
                      *(_DWORD *)(**((_DWORD **)this + 4) + 52),
                      *((_DWORD *)this + 4),
                      v35);
      if ( (int)v10 >= 0 )
      {
        v13 = *((_DWORD *)this + 58);
        if ( v13 )
        {
          v14 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13 + 24))(
                          *(_DWORD *)(*(_DWORD *)v13 + 24),
                          v13,
                          v35);
          if ( (int)v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
              v14,
              v26,
              v27,
              v28);
        }
        updated = (void *)BadgeWindowController::UpdateBadgePositionAndShowCollapsed(this);
        v10 = updated;
        if ( (int)updated >= 0 )
        {
          v16 = *((_DWORD *)this + 4);
          v17 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 36))(
                  *(_DWORD *)(*(_DWORD *)v16 + 36),
                  v16,
                  &v30);
          v18 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v16 + 32))(
                  *(_DWORD *)(*(_DWORD *)v16 + 32),
                  v16,
                  v17);
          v19 = (*(int (__thiscall **)(_DWORD, int, _BYTE *, int))(*(_DWORD *)v16 + 44))(
                  *(_DWORD *)(*(_DWORD *)v16 + 44),
                  v16,
                  v38,
                  v18);
          v20 = (*(int (__thiscall **)(_DWORD, int, _BYTE *, int))(*(_DWORD *)v16 + 28))(
                  *(_DWORD *)(*(_DWORD *)v16 + 28),
                  v16,
                  v29,
                  v19);
          v21 = v31;
          v10 = (void *)BadgeWindowUtils::ComputeBadgeOffsetForView(v31, v20, v22, v23, v24, v25);
          if ( (int)v10 < 0 )
          {
            v12 = 584;
            goto LABEL_18;
          }
          BadgeWindowController::PersistBadgeOffsetForView(this, v21, v30, 1);
          v10 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            573,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
            updated,
            v26,
            v27,
            v28);
        }
LABEL_21:
        LOBYTE(v39) = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v35);
        goto LABEL_22;
      }
      v12 = 564;
    }
    else
    {
      v12 = 562;
    }
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      v12,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v10,
      v26,
      v27,
      v28);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    558,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    v9,
    v26,
    v27,
    v28);
LABEL_22:
  v39 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
  return v10;
}
