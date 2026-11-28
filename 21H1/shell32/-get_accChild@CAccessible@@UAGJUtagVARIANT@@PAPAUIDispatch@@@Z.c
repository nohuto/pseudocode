/*
 * XREFs of ?get_accChild@CAccessible@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z @ 0x69CDDD60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z @ 0x69CDCFC7 (-_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z @ 0x69CDD058 (-_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z @ 0x69CDD0FA (-_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CAccessible::get_accChild(CAccessible *this, struct tagVARIANT a2, struct IDispatch **a3)
{
  HRESULT result; // eax
  int v4; // edi
  int v5; // ecx
  int v6; // [esp+Ch] [ebp-18h] BYREF
  struct tagVARIANT v7; // [esp+10h] [ebp-14h] BYREF

  result = -2147352573;
  v7 = a2;
  v6 = (int)a3;
  *a3 = 0;
  switch ( (*((_DWORD *)this + 18) >> 1) & 7 )
  {
    case 1:
      v5 = *((_DWORD *)this + 5);
      if ( v5 )
        return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, struct IDispatch **))(*(_DWORD *)v5 + 36))(
                 *(_DWORD *)(*(_DWORD *)v5 + 36),
                 v5,
                 *(_DWORD *)&v7.vt,
                 v7.decVal.Hi32,
                 v7.lVal,
                 v7.cyVal.Hi,
                 a3);
      break;
    case 2:
      if ( v7.vt != 3 || v7.lVal )
      {
        CAccessible::_GetChildFromVariant(this, &v7, 0, &v6);
        return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v6, a3);
      }
      else
      {
        return -2147024809;
      }
    case 4:
      v4 = *((_DWORD *)this + 13);
      if ( ((*(int (__thiscall **)(int, _DWORD))(*(_DWORD *)v4 + 60))(v4, *((_DWORD *)this + 17)) & 8) != 0 )
      {
        result = CAccessible::_GetVariantFromChildIndex(
                   this,
                   v4,
                   *(HWND *)(*((_DWORD *)this + 13) + 8),
                   *((_DWORD *)this + 15),
                   &v7);
        if ( result >= 0 )
        {
          result = (*(int (__thiscall **)(_DWORD, _DWORD, struct tagVARIANT *, GUID *, int))(**((_DWORD **)this + 11)
                                                                                           + 36))(
                     *(_DWORD *)(**((_DWORD **)this + 11) + 36),
                     *((_DWORD *)this + 11),
                     &v7,
                     &_GUID_00020400_0000_0000_c000_000000000046,
                     v6);
          if ( result < 0 )
            return 1;
        }
      }
      else
      {
        return -2147467262;
      }
      break;
  }
  return result;
}
