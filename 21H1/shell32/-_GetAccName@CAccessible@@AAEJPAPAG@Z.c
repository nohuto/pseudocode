/*
 * XREFs of ?_GetAccName@CAccessible@@AAEJPAPAG@Z @ 0x69CDCEDF
 * Callers:
 *     ?get_accDescription@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE050 (-get_accDescription@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 *     ?get_accName@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE510 (-get_accName@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?get_accParent@CAccessible@@UAGJPAPAUIDispatch@@@Z @ 0x69CDE730 (-get_accParent@CAccessible@@UAGJPAPAUIDispatch@@@Z.c)
 */

int __userpurge CAccessible::_GetAccName@<eax>(
        CAccessible *this@<ecx>,
        int a2@<ebx>,
        int a3@<ebp>,
        unsigned __int16 **a4)
{
  _DWORD *v4; // eax
  int accParent; // edi
  int v6; // eax
  int v8; // [esp-64h] [ebp-64h]
  int v9; // [esp-60h] [ebp-60h]
  int v10; // [esp-50h] [ebp-50h]

  v4 = *(_DWORD **)(a2 + 8);
  *(_DWORD *)(a3 - 52) = v4;
  *(_DWORD *)(a3 - 28) = 0;
  *v4 = 0;
  *(_DWORD *)(a3 - 4) = 0;
  accParent = CAccessible::get_accParent(this, (struct IDispatch **)(a3 - 28));
  if ( !accParent )
  {
    *(_DWORD *)(a3 - 24) = 0;
    *(_BYTE *)(a3 - 4) = 1;
    accParent = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int))(a3 - 28))(
                  ***(_DWORD ***)(a3 - 28),
                  *(_DWORD *)(a3 - 28),
                  &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  a3 - 24);
    if ( accParent >= 0 )
    {
      *(_DWORD *)(a3 - 48) = 0;
      *(_DWORD *)(a3 - 48 + 4) = 0;
      *(_DWORD *)(a3 - 48 + 8) = 0;
      *(_DWORD *)(a3 - 48 + 12) = 0;
      *(_WORD *)(a3 - 48) = 0;
      *(_BYTE *)(a3 - 4) = 2;
      accParent = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a3 - 24) + 72))(
                    *(_DWORD *)(**(_DWORD **)(a3 - 24) + 72),
                    *(_DWORD *)(a3 - 24),
                    a3 - 48);
      if ( accParent >= 0 )
      {
        v10 = *(_DWORD *)(a3 - 52);
        v8 = *(_DWORD *)(a3 - 24);
        v9 = *(_DWORD *)(a3 - 48);
        *(_DWORD *)(a3 - 56) = *(_DWORD *)(*(_DWORD *)v8 + 40);
        accParent = (*(int (__stdcall **)(int, int, _DWORD, _DWORD, _DWORD, int))(a3 - 56))(
                      v8,
                      v9,
                      *(_DWORD *)(a3 - 48 + 4),
                      *(_DWORD *)(a3 - 48 + 8),
                      *(_DWORD *)(a3 - 48 + 12),
                      v10);
      }
      ATL::CComVariant::Clear((VARIANTARG *)(a3 - 48));
    }
    *(_BYTE *)(a3 - 4) = 3;
    v6 = *(_DWORD *)(a3 - 24);
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), *(_DWORD *)(a3 - 24));
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)(a3 - 28));
  return accParent;
}
