/*
 * XREFs of ?_GetCurrentSortColumnArray@CDefView@@AAEXPAUSORTCOLUMN@@IPAI@Z @ 0x69A4C226
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z @ 0x69A3C2C0 (-ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAPAUISortColumnArray@@@Z @ 0x69A4A057 (-_CreateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAPAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDefView::_GetCurrentSortColumnArray(
        CDefView *this,
        struct SORTCOLUMN *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  unsigned int i; // edi
  size_t v7; // [esp-4h] [ebp-34h]
  struct SORTCOLUMN *v8; // [esp+14h] [ebp-1Ch]
  unsigned int v9; // [esp+18h] [ebp-18h] BYREF
  void *v10[5]; // [esp+1Ch] [ebp-14h] BYREF

  v5 = 0;
  LODWORD(v7) = 96;
  v8 = a2;
  memset(a2, 0, v7);
  v10[0] = 0;
  v10[4] = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 211) + 40))(
         *(_DWORD *)(**((_DWORD **)this + 211) + 40),
         *((_DWORD *)this + 211),
         &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         v10) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v10[0] + 12),
      v10[0],
      &v9);
    for ( i = 0; i < v9; ++i )
    {
      if ( i >= 4 )
        break;
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct SORTCOLUMN *))(*(_DWORD *)v10[0] + 16))(
             *(_DWORD *)(*(_DWORD *)v10[0] + 16),
             v10[0],
             i,
             v8) >= 0 )
      {
        ++v5;
        ++v8;
      }
    }
  }
  *a4 = v5;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
}
