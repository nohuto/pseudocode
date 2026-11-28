/*
 * XREFs of ?EnsureValidBadgeRect@BadgeWindowController@@AAEJPAUIApplicationView@@UCRect@Geometry@@PAU34@@Z @ 0x1023D218
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CAE0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePo.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CD00 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePos.c)
 *     ?OnKeyDown@BadgeWindowController@@UAGJI@Z @ 0x1023DA00 (-OnKeyDown@BadgeWindowController@@UAGJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UAGJABUCRect@Geometry@@PAU23@@Z @ 0x1023DE60 (-OnMoving@BadgeWindowController@@UAGJABUCRect@Geometry@@PAU23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__stdcall BadgeWindowController::EnsureValidBadgeRect(_DWORD *a1, _DWORD *a2, int a3, int a4, int a5, int a6)
{
  int v6; // eax
  void *v7; // eax
  void *v8; // esi
  int v9; // ebx
  int v10; // edi
  int v11; // edx
  int v12; // edx
  unsigned int v14; // [esp+0h] [ebp-68h]
  const char *v15; // [esp+4h] [ebp-64h]
  int v16; // [esp+8h] [ebp-60h]
  int v17; // [esp+14h] [ebp-54h] BYREF
  _DWORD *v18; // [esp+18h] [ebp-50h]
  int v19; // [esp+1Ch] [ebp-4Ch] BYREF
  int v20; // [esp+20h] [ebp-48h] BYREF
  int v21; // [esp+24h] [ebp-44h] BYREF
  int v22; // [esp+28h] [ebp-40h]
  int v23; // [esp+2Ch] [ebp-3Ch]
  int v24; // [esp+30h] [ebp-38h]
  int v25; // [esp+34h] [ebp-34h] BYREF
  int v26; // [esp+38h] [ebp-30h]
  int v27; // [esp+3Ch] [ebp-2Ch]
  int v28; // [esp+40h] [ebp-28h]
  int v29; // [esp+44h] [ebp-24h]
  int v30; // [esp+48h] [ebp-20h]
  int v31; // [esp+4Ch] [ebp-1Ch]
  int v32; // [esp+50h] [ebp-18h]
  int v33; // [esp+64h] [ebp-4h]
  int retaddr; // [esp+6Ch] [ebp+4h]

  v18 = a1;
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  v6 = *a1;
  v29 = a3;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v30 = a4;
  v28 = 0;
  v31 = a5;
  v32 = a6;
  v7 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, int *))(v6 + 64))(*(_DWORD *)(v6 + 64), a1, &v25);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    if ( a3 >= v25 )
    {
      if ( a5 > v27 )
      {
        v31 = v27;
        v29 = a3 + v27 - a5;
        if ( v29 <= v25 )
          v29 = v25;
      }
    }
    else
    {
      v29 = v25;
      if ( v25 + a5 - a3 >= v27 )
        v31 = v27;
      else
        v31 = v25 + a5 - a3;
    }
    v9 = v26;
    v10 = v26 + a6 - a4;
    v30 = v26;
    if ( v10 >= v28 )
      v10 = v28;
    v19 = 0;
    v32 = v10;
    v33 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, GUID *, int *))(*v18 + 52))(
                   *(_DWORD *)(*v18 + 52),
                   v18,
                   &_GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
                   &v19);
    if ( (int)v8 < 0 )
    {
      v11 = 724;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        v11,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v8,
        v14,
        v15,
        v16);
LABEL_27:
      v33 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      return v8;
    }
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v19 + 16))(
                   *(_DWORD *)(*(_DWORD *)v19 + 16),
                   v19,
                   &v17);
    if ( (int)v8 < 0 )
    {
      v11 = 727;
      goto LABEL_16;
    }
    if ( v17 == 3 )
    {
      v20 = 0;
      LOBYTE(v33) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v20);
      v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, int *))(*v18 + 40))(*(_DWORD *)(*v18 + 40), v18, &v20);
      if ( (int)v8 < 0 )
      {
        v12 = 733;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          v12,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          v8,
          v14,
          v15,
          v16);
        LOBYTE(v33) = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v20);
        goto LABEL_27;
      }
      v21 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v20 + 44))(
                     *(_DWORD *)(*(_DWORD *)v20 + 44),
                     v20,
                     &v21);
      if ( (int)v8 < 0 )
      {
        v12 = 736;
        goto LABEL_22;
      }
      if ( v9 < v22 )
      {
        v32 = v22 - v9 + v10;
        v30 = v22;
      }
      LOBYTE(v33) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v20);
    }
    *a2 = v29;
    a2[1] = v30;
    a2[2] = v31;
    a2[3] = v32;
    v8 = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    707,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    v7,
    v14,
    v15,
    v16);
  return v8;
}
