/*
 * XREFs of ?GetDefaultSortDirection@@YGHABU_tagpropertykey@@@Z @ 0x69A3EAEB
 * Callers:
 *     ?_AppendSortBuddies@CDefView@@AAEXABU_tagpropertykey@@PAUSORTCOLUMN@@IPAI@Z @ 0x69A4928D (-_AppendSortBuddies@CDefView@@AAEXABU_tagpropertykey@@PAUSORTCOLUMN@@IPAI@Z.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AAEJABU_tagpropertykey@@PAPAUISortColumnArray@@@Z @ 0x69A4A0BC (-_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AAEJABU_tagpropertykey@@PAPAUISortColumnArr.c)
 *     ?_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z @ 0x69A52015 (-_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall GetDefaultSortDirection(const PROPERTYKEY *this)
{
  int v1; // edi
  unsigned int v3; // [esp+10h] [ebp-18h] BYREF
  void *ppv[5]; // [esp+14h] [ebp-14h] BYREF

  ppv[0] = 0;
  v1 = 1;
  ppv[4] = 0;
  if ( PSGetPropertyDescription(this, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, ppv) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv[0] + 36))(
         *(_DWORD *)(*(_DWORD *)ppv[0] + 36),
         ppv[0],
         &v3) >= 0
    && (v3 & 0x10) != 0 )
  {
    v1 = -1;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return v1;
}
