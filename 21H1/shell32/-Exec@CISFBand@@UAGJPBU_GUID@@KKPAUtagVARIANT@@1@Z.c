/*
 * XREFs of ?Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CCDF20
 * Callers:
 *     ?Exec@CQuickLinks@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CD3AF0 (-Exec@CQuickLinks@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_BandInfoChanged@CToolBand@@IAEJXZ @ 0x698CFBE5 (-_BandInfoChanged@CToolBand@@IAEJXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IStreamFromOrderList@CISFBand@@IAEJPAUtagVARIANT@@@Z @ 0x69CD0058 (-_IStreamFromOrderList@CISFBand@@IAEJPAUtagVARIANT@@@Z.c)
 *     ?_IsPidlVisible@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD00D2 (-_IsPidlVisible@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IAEJPAUtagVARIANT@@@Z @ 0x69CD04BD (-_OrderListFromIStream@CISFBand@@IAEJPAUtagVARIANT@@@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IAEXPAUIMenuPopup@@@Z @ 0x69CD0608 (-_SetCacheMenuPopup@CISFBand@@IAEXPAUIMenuPopup@@@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDAE0A (-_RegisterToolbar@CSFToolbar@@IAEXXZ.c)
 */

int __stdcall CISFBand::Exec(
        CISFBand *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int result; // eax
  _DWORD **lVal; // ecx
  struct IMenuPopup *v8; // eax
  int v9; // ecx
  HWND v10; // eax
  WPARAM v11; // [esp-8h] [ebp-20h]
  const struct _GUID *v12; // [esp+0h] [ebp-18h]
  const struct _GUID *v13; // [esp+0h] [ebp-18h]
  const struct _GUID *v14; // [esp+0h] [ebp-18h]
  LPARAM v15; // [esp+0h] [ebp-18h]
  const struct _GUID *v16; // [esp+4h] [ebp-14h]
  const struct _GUID *v17; // [esp+4h] [ebp-14h]
  const struct _GUID *v18; // [esp+4h] [ebp-14h]
  struct IMenuPopup *v19; // [esp+10h] [ebp-8h] BYREF

  if ( !a2 )
    return -2147221248;
  if ( !IsEqualGUID(v12, v16) )
  {
    if ( IsEqualGUID(v13, v17) )
    {
      if ( a3 == 47 )
        return 0;
    }
    else
    {
      if ( !IsEqualGUID(v14, v18) )
        return -2147221244;
      switch ( a3 )
      {
        case 4u:
          *((_DWORD *)this + 77) |= 0x1000u;
          return 0;
        case 5u:
          *((_DWORD *)this + 77) &= ~0x1000u;
          CSFToolbar::_RegisterToolbar((CISFBand *)((char *)this + 36));
          return 0;
        case 6u:
          if ( a5 )
          {
            if ( a5->vt == 8 )
            {
              v10 = (HWND)*((_DWORD *)this + 50);
              if ( v10 )
              {
                HIDWORD(v11) = a5->lVal;
                LODWORD(v11) = 0;
                SendMessageW(v10, 0x200Bu, v11, v15);
                CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 20));
              }
            }
          }
          return 0;
      }
    }
    return -2147221248;
  }
  if ( a3 == 1 )
  {
    if ( a6 )
    {
      a6->vt = 3;
      a6->lVal = *((_DWORD *)this + 84);
    }
    if ( a5 && a5->vt == 3 )
      *((_DWORD *)this + 84) = a5->lVal;
    return 0;
  }
  if ( a3 != 2 )
  {
    if ( a3 != 3 )
    {
      if ( a3 == 4 )
        return CISFBand::_IStreamFromOrderList((CISFBand *)((char *)this - 20), a6);
      if ( a3 == 5 )
        return CISFBand::_OrderListFromIStream((CISFBand *)((char *)this - 20), a5);
      return -2147221248;
    }
    if ( a5 && a5->vt == 13 )
    {
      lVal = (_DWORD **)a5->lVal;
      v8 = 0;
      v19 = 0;
      if ( lVal )
      {
        ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IMenuPopup **))**lVal)(
          **lVal,
          lVal,
          &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
          &v19);
        v8 = v19;
      }
      CISFBand::_SetCacheMenuPopup((CISFBand *)((char *)this - 20), v8);
      SafeRelease<ICapabilities>((int *)&v19);
    }
    if ( a6 )
    {
      a6->vt = 13;
      a6->lVal = *((_DWORD *)this + 75);
      v9 = *((_DWORD *)this + 75);
      if ( v9 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 4))(
          *(_DWORD *)(*(_DWORD *)v9 + 4),
          *((_DWORD *)this + 75));
    }
    return 0;
  }
  result = -2147024809;
  if ( a5 && a5->vt == 0x4000 )
    return CISFBand::_IsPidlVisible((CISFBand *)((char *)this - 20), (const struct _ITEMID_CHILD *)a5->lVal);
  return result;
}
