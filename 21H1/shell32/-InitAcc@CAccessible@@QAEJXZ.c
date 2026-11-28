/*
 * XREFs of ?InitAcc@CAccessible@@QAEJXZ @ 0x69CDCAE9
 * Callers:
 *     ?QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x698CEA60 (-QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z @ 0x69CDCFC7 (-_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69CDF630 (-_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CE9770 (-QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z @ 0x69CDD058 (-_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z @ 0x69CDD0FA (-_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

HRESULT __thiscall CAccessible::InitAcc(CAccessible *this)
{
  int v2; // eax
  unsigned int v4; // eax
  int v5; // eax
  int v6; // eax
  _DWORD *v7; // edi
  int v8; // eax
  HWND Window; // eax
  HWND v10; // [esp+0h] [ebp-40h]
  int v11; // [esp+4h] [ebp-3Ch]
  struct tagVARIANT v12; // [esp+10h] [ebp-30h] BYREF
  CAccessible *v13; // [esp+24h] [ebp-1Ch]
  HRESULT v14; // [esp+28h] [ebp-18h]
  void *ppvObject; // [esp+2Ch] [ebp-14h] BYREF
  void *v16; // [esp+30h] [ebp-10h] BYREF
  void *v17; // [esp+34h] [ebp-Ch] BYREF
  void *v18; // [esp+38h] [ebp-8h] BYREF

  v14 = -2147467259;
  v13 = this;
  v2 = *((_DWORD *)this + 18);
  if ( (v2 & 1) != 0 )
    return 0;
  v4 = v2 | 1;
  *((_DWORD *)this + 18) = v4;
  v5 = ((v4 >> 1) & 7) - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 || v6 == 2 )
    {
      v7 = (_DWORD *)((char *)this + 44);
      v14 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 12))(
              ***((_DWORD ***)this + 12),
              *((_DWORD *)this + 12),
              &_GUID_b56bf3b3_683a_4f17_823d_558e4b2057cd,
              (char *)this + 44);
      if ( v14 >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, char *))(*(_DWORD *)*v7 + 12))(
          *(_DWORD *)(*(_DWORD *)*v7 + 12),
          *v7,
          (char *)this + 40);
        (*(void (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 11) + 16))(
          *(_DWORD *)(**((_DWORD **)this + 11) + 16),
          *((_DWORD *)this + 11),
          (char *)this + 36);
        if ( *((_DWORD *)this + 10) && *((_DWORD *)this + 9) )
        {
          v8 = v14;
        }
        else
        {
          v8 = -2147467259;
          v14 = -2147467259;
        }
        if ( v8 >= 0 && (*((_DWORD *)this + 18) & 0xE) == 8 )
        {
          CAccessible::_GetVariantFromChildIndex(this, 0, *((_DWORD *)this + 14), &v12);
          if ( CAccessible::_GetChildFromVariant(this, &v12, (struct CMenuToolbarBase **)this + 13, (int *)this + 15) >= 0 )
            *((_DWORD *)this + 17) = GetButtonCmd(v10, v11);
        }
      }
    }
  }
  else if ( *((_DWORD *)this + 7) )
  {
    Window = SHFusionCreateWindow(L"static", L"MenuWindow", 0x80000000, 0, 0, 0, 0, 0, *((HMENU *)this + 7), g_hinst, 0);
    *((_DWORD *)this + 6) = Window;
    if ( Window )
    {
      v14 = CreateStdAccessibleObject(Window, -3, &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
      if ( v14 >= 0 )
      {
        v12.vt = 3;
        v12.lVal = *((unsigned __int16 *)this + 16) + 1;
        v14 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, ULONG, LONG, LONG, void **))(*(_DWORD *)ppvObject + 36))(
                *(_DWORD *)(*(_DWORD *)ppvObject + 36),
                ppvObject,
                *(_DWORD *)&v12.vt,
                v12.decVal.Hi32,
                v12.lVal,
                v12.cyVal.Hi,
                &v16);
        if ( !v14 )
        {
          v14 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v16)(
                  **(_DWORD **)v16,
                  v16,
                  &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  &v17);
          if ( !v14 )
          {
            v12.lVal = 1;
            v14 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, ULONG, int, LONG, void **))(*(_DWORD *)v17 + 36))(
                    *(_DWORD *)(*(_DWORD *)v17 + 36),
                    v17,
                    *(_DWORD *)&v12.vt,
                    v12.decVal.Hi32,
                    1,
                    v12.cyVal.Hi,
                    &v18);
            if ( !v14 )
            {
              v14 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, int))v18)(
                      **(_DWORD **)v18,
                      v18,
                      &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                      (int)v13 + 20);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 8))(
          *(_DWORD *)(*(_DWORD *)ppvObject + 8),
          ppvObject);
      }
    }
  }
  return v14;
}
