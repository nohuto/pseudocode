/*
 * XREFs of ?_AppendSortBuddies@CDefView@@AAEXABU_tagpropertykey@@PAUSORTCOLUMN@@IPAI@Z @ 0x69A4928D
 * Callers:
 *     ?_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z @ 0x69A52015 (-_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDefaultSortDirection@@YGHABU_tagpropertykey@@@Z @ 0x69A3EAEB (-GetDefaultSortDirection@@YGHABU_tagpropertykey@@@Z.c)
 */

void __thiscall CDefView::_AppendSortBuddies(
        CDefView *this,
        PROPERTYKEY *propkey,
        struct SORTCOLUMN *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int *v6; // edi
  int v7; // esi
  PROPERTYKEY v9; // [esp+20h] [ebp-30h] BYREF
  void *ppv; // [esp+34h] [ebp-1Ch] BYREF
  void *v11; // [esp+38h] [ebp-18h] BYREF
  void *v12[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v13; // [esp+4Ch] [ebp-4h]

  v5 = 0;
  v6 = a5;
  ppv = 0;
  v13 = 0;
  if ( PSGetPropertyDescription(propkey, &_GUID_f67104fc_2af9_46fd_b32d_243c1404f3d1, &ppv) >= 0 )
  {
    v11 = 0;
    LOBYTE(v13) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)ppv + 100))(
           *(_DWORD *)(*(_DWORD *)ppv + 100),
           ppv,
           &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
           &v11) >= 0 )
    {
      do
      {
        if ( v5 >= 4 || *v6 >= 4 )
          break;
        v12[0] = 0;
        LOBYTE(v13) = 2;
        v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v11 + 16))(
               *(_DWORD *)(*(_DWORD *)v11 + 16),
               v11,
               v5,
               &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               v12);
        if ( !v7 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *))(*(_DWORD *)v12[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)v12[0] + 12),
                 v12[0],
                 &v9);
          if ( v7 >= 0 )
          {
            *((_DWORD *)this + 213) = 1;
            qmemcpy(&a3[*v6], &v9, 0x14u);
            v6 = a5;
            a3[(*a5)++].direction = GetDefaultSortDirection(&v9);
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
        ++v5;
      }
      while ( v7 >= 0 );
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
  }
  v13 = 3;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
}
