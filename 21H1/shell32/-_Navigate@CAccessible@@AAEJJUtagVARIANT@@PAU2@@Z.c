/*
 * XREFs of ?_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z @ 0x69CDD205
 * Callers:
 *     ?accNavigate@CAccessible@@UAGJJUtagVARIANT@@PAU2@@Z @ 0x69CDDC70 (-accNavigate@CAccessible@@UAGJJUtagVARIANT@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z @ 0x69CDCFC7 (-_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z @ 0x69CDD058 (-_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z @ 0x69CDD0FA (-_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z.c)
 *     ?get_accParent@CAccessible@@UAGJPAPAUIDispatch@@@Z @ 0x69CDE730 (-get_accParent@CAccessible@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __thiscall CAccessible::_Navigate(CAccessible *this, int a2, struct tagVARIANT a3, struct tagVARIANT *a4)
{
  HRESULT VariantFromChildIndex; // ebx
  CAccessible *v5; // edi
  int v6; // ecx
  int v7; // eax
  HWND *v8; // esi
  int v9; // eax
  int v10; // eax
  _WORD *v12; // eax
  int v13; // eax
  _DWORD *v14; // esi
  int v15; // ecx
  int ButtonCmd; // eax
  int v17; // eax
  HWND *v18; // esi
  int v19; // eax
  HWND v20; // [esp+0h] [ebp-B0h]
  LPARAM v21; // [esp+0h] [ebp-B0h]
  LPARAM v22; // [esp+0h] [ebp-B0h]
  int v23; // [esp+4h] [ebp-ACh]
  struct tagVARIANT v24; // [esp+10h] [ebp-A0h] BYREF
  struct CMenuToolbarBase *v25; // [esp+24h] [ebp-8Ch] BYREF
  struct IDispatch **v26; // [esp+28h] [ebp-88h]
  CAccessible *v27; // [esp+2Ch] [ebp-84h]
  int v28; // [esp+30h] [ebp-80h] BYREF
  int v29; // [esp+34h] [ebp-7Ch]
  struct CMenuToolbarBase *v30; // [esp+38h] [ebp-78h] BYREF
  IUnknown *punk; // [esp+3Ch] [ebp-74h] BYREF
  void *ppvOut; // [esp+40h] [ebp-70h] BYREF
  _BYTE v33[4]; // [esp+44h] [ebp-6Ch] BYREF
  _BYTE v34[4]; // [esp+48h] [ebp-68h] BYREF
  _BYTE v35[4]; // [esp+4Ch] [ebp-64h] BYREF
  _DWORD v36[8]; // [esp+50h] [ebp-60h] BYREF
  struct tagVARIANT v37; // [esp+70h] [ebp-40h] BYREF
  struct tagVARIANT v38; // [esp+80h] [ebp-30h] BYREF
  unsigned int v39; // [esp+94h] [ebp-1Ch] BYREF
  VARIANTARG pvarg; // [esp+98h] [ebp-18h] BYREF

  v27 = this;
  *(_QWORD *)&v38.vt = *(_QWORD *)&a3.decVal.Hi32;
  v29 = *(_DWORD *)&a3.vt;
  VariantFromChildIndex = 1;
  v38.llVal = __PAIR64__((unsigned int)a4, a3.decVal.Mid32);
  memset(v36, 0, sizeof(v36));
  v5 = this;
  **(_WORD **)&a3.vt = 9;
  *(_DWORD *)(*(_DWORD *)&a3.vt + 8) = 0;
  v26 = (struct IDispatch **)(*(_DWORD *)&a3.vt + 8);
  v28 = 0;
  v36[0] = 32;
  CAccessible::_GetChildFromVariant(this, &v38, 0, &v28);
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *, _BYTE *, _BYTE *))(**((_DWORD **)v5 + 11) + 28))(
         *(_DWORD *)(**((_DWORD **)v5 + 11) + 28),
         *((_DWORD *)v5 + 11),
         &v39,
         v33,
         v34,
         v35) < 0
    || v39 )
  {
    v6 = a2;
  }
  else
  {
    v6 = a2;
    if ( (unsigned int)(a2 - 1) <= 3 )
      v6 = *(_DWORD *)&aMenuwindow[2 * a2 + 10];
  }
  switch ( v6 )
  {
    case 1:
      goto LABEL_43;
    case 2:
      goto LABEL_10;
    case 3:
      v13 = v29;
      *(_WORD *)v29 = 9;
      return CAccessible::get_accParent(v5, (struct IDispatch **)(v13 + 8));
    case 4:
      if ( v38.lVal >= 0 )
        v14 = (_DWORD *)*((_DWORD *)v5 + 9);
      else
        v14 = (_DWORD *)*((_DWORD *)v5 + 10);
      v15 = v14[2];
      ppvOut = v14;
      if ( !v15 )
        return -2147467259;
      ButtonCmd = GetButtonCmd(v20, v23);
      if ( ((*(int (__thiscall **)(void *, int))(*v14 + 60))(ppvOut, ButtonCmd) & 8) != 0 )
      {
        VariantFromChildIndex = (*(int (__thiscall **)(_DWORD, _DWORD, struct tagVARIANT *, GUID *, IUnknown **))(**((_DWORD **)v5 + 11) + 36))(
                                  *(_DWORD *)(**((_DWORD **)v5 + 11) + 36),
                                  *((_DWORD *)v5 + 11),
                                  &v38,
                                  &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                                  &punk);
        if ( VariantFromChildIndex >= 0 )
        {
          VariantFromChildIndex = IUnknown_QueryService(
                                    punk,
                                    (const GUID *const)&SID_SMenuBandChild,
                                    &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                                    &ppvOut);
          if ( VariantFromChildIndex >= 0 )
          {
            VariantFromChildIndex = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, ULONG, LONG, LONG, int))(*(_DWORD *)ppvOut + 92))(
                                      *(_DWORD *)(*(_DWORD *)ppvOut + 92),
                                      ppvOut,
                                      7,
                                      *(_DWORD *)&v38.vt,
                                      v38.decVal.Hi32,
                                      v38.lVal,
                                      v38.cyVal.Hi,
                                      v29);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
      }
      return VariantFromChildIndex;
    case 5:
      memset(&pvarg, 0, sizeof(pvarg));
      v5 = v27;
      if ( (*((_DWORD *)v27 + 18) & 0xE) == 4
        && (int)IUnknown_QueryServiceExec(
                  *((_DWORD *)v27 + 11),
                  &SID_SMenuBandParent,
                  &CLSID_MenuBand,
                  10,
                  0,
                  0,
                  &pvarg) >= 0
        && pvarg.iVal == -1 )
      {
        return VariantFromChildIndex;
      }
LABEL_10:
      v7 = v28;
      while ( 1 )
      {
        v29 = v7 + 1;
        VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(v5, (int)v5, 0, v7 + 1, &v37);
        if ( VariantFromChildIndex < 0 )
          return VariantFromChildIndex;
        VariantFromChildIndex = CAccessible::_GetChildFromVariant(v5, &v37, &v30, &v28);
        if ( VariantFromChildIndex < 0 )
          return VariantFromChildIndex;
        v8 = (HWND *)v30;
        if ( *((_DWORD *)v30 + 2) )
        {
          v36[1] = 12;
          v9 = GetButtonCmd(v20, v23);
          SendMessageW(v8[2], 0x43Fu, __PAIR64__(v36, v9), v21);
        }
        else
        {
          VariantFromChildIndex = -2147467259;
        }
        (*((void (__thiscall **)(_DWORD, HWND *))*v8 + 2))(*((_DWORD *)*v8 + 2), v8);
        if ( (v36[4] & 8) != 0 || (v36[4] & 0x100) != 0 )
        {
          v7 = v29;
          if ( VariantFromChildIndex >= 0 )
            continue;
        }
        goto LABEL_19;
      }
    case 6:
      memset(&pvarg, 0, sizeof(pvarg));
      v5 = v27;
      if ( (*((_DWORD *)v27 + 18) & 0xE) == 4
        && (int)IUnknown_QueryServiceExec(
                  *((_DWORD *)v27 + 11),
                  &SID_SMenuBandParent,
                  &CLSID_MenuBand,
                  10,
                  0,
                  0,
                  &pvarg) >= 0
        && pvarg.iVal == -1 )
      {
        return VariantFromChildIndex;
      }
LABEL_43:
      v17 = v28;
      break;
    case 7:
      if ( (*((_DWORD *)v5 + 18) & 0xE) == 8 )
        goto LABEL_25;
      v10 = 0;
      return CAccessible::_GetAccessibleItem((struct IMenuBand **)v5, v10, v26);
    case 8:
      if ( (*((_DWORD *)v5 + 18) & 0xE) == 8 )
      {
LABEL_25:
        v12 = (_WORD *)v29;
        *(_DWORD *)(v29 + 8) = 0;
        *v12 = 0;
        return VariantFromChildIndex;
      }
      v10 = -1;
      return CAccessible::_GetAccessibleItem((struct IMenuBand **)v5, v10, v26);
    default:
      v10 = v28;
      VariantFromChildIndex = -2147024809;
      goto LABEL_20;
  }
  while ( 1 )
  {
    v29 = v17 - 1;
    VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(v5, (int)v5, 0, v17 - 1, &v24);
    if ( VariantFromChildIndex < 0 )
      break;
    VariantFromChildIndex = CAccessible::_GetChildFromVariant(v5, &v24, &v25, &v28);
    if ( VariantFromChildIndex < 0 )
      break;
    if ( !v28 )
    {
      VariantFromChildIndex = 1;
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)v5 + 11) + 24))(
             *(_DWORD *)(**((_DWORD **)v5 + 11) + 24),
             *((_DWORD *)v5 + 11),
             &_GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        if ( IUnknown_QueryService(
               (IUnknown *)ppvOut,
               (const GUID *const)&SID_SMenuBandParent,
               &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
               (void **)&v30) >= 0 )
        {
          memset(&v37, 0, sizeof(v37));
          if ( (*(int (__thiscall **)(_DWORD, struct CMenuToolbarBase *, GUID *, int, _DWORD, _DWORD, struct tagVARIANT *))(*(_DWORD *)v30 + 16))(
                 *(_DWORD *)(*(_DWORD *)v30 + 16),
                 v30,
                 &CLSID_MenuBand,
                 10,
                 0,
                 0,
                 &v37) >= 0
            && !v37.iVal
            && IUnknown_QueryService(
                 (IUnknown *)ppvOut,
                 (const GUID *const)&SID_SMenuBandParent,
                 &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                 (void **)&punk) >= 0 )
          {
            pvarg.vt = 3;
            memset(&pvarg.decVal.scale, 0, 14);
            VariantFromChildIndex = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, VARIANTARG *))punk->__vftable[6].QueryInterface)(
                                      punk->__vftable[6].QueryInterface,
                                      punk,
                                      &pvarg);
            if ( VariantFromChildIndex >= 0 )
              VariantFromChildIndex = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, ULONG, LONG, LONG, struct IDispatch **))punk->__vftable[3].QueryInterface)(
                                        punk->__vftable[3].QueryInterface,
                                        punk,
                                        *(_DWORD *)&pvarg.vt,
                                        pvarg.decVal.Hi32,
                                        pvarg.lVal,
                                        pvarg.cyVal.Hi,
                                        v26);
            VariantClear(&pvarg);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
          }
          (*(void (__thiscall **)(_DWORD, struct CMenuToolbarBase *))(*(_DWORD *)v30 + 8))(
            *(_DWORD *)(*(_DWORD *)v30 + 8),
            v30);
          v5 = v27;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      }
    }
    v18 = (HWND *)v25;
    v36[1] = 12;
    if ( *((_DWORD *)v25 + 2) )
    {
      v19 = GetButtonCmd(v20, v23);
      SendMessageW(v18[2], 0x43Fu, __PAIR64__(v36, v19), v22);
    }
    else
    {
      VariantFromChildIndex = -2147467259;
    }
    (*((void (__thiscall **)(_DWORD, HWND *))*v18 + 2))(*((_DWORD *)*v18 + 2), v18);
    if ( (v36[4] & 8) != 0 || (v36[4] & 0x100) != 0 )
    {
      v17 = v29;
      if ( VariantFromChildIndex >= 0 )
        continue;
    }
LABEL_19:
    v10 = v29;
LABEL_20:
    if ( VariantFromChildIndex >= 0 && VariantFromChildIndex != 1 )
      return CAccessible::_GetAccessibleItem((struct IMenuBand **)v5, v10, v26);
    return VariantFromChildIndex;
  }
  return VariantFromChildIndex;
}
