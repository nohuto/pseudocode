/*
 * XREFs of ?ToggleVisibleColumn@CDefView@@UAGXABU_tagpropertykey@@@Z @ 0x69A47060
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A439A0 (-OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

void __stdcall CDefView::ToggleVisibleColumn(CDefView *this, struct _tagpropertykey *a2)
{
  unsigned int v2; // ebx
  int (__thiscall *v3)(_DWORD, _DWORD, int, GUID *, void **); // ecx
  int appended; // edi
  int v5; // ecx
  int v6; // eax
  HDSA v7; // esi
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, struct _tagpropertykey *, int *); // ecx
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // edi
  PVOID ItemPtr; // eax
  HDSA hdsa; // [esp+18h] [ebp-34h] BYREF
  _BYTE v14[20]; // [esp+1Ch] [ebp-30h] BYREF
  unsigned int v15; // [esp+30h] [ebp-1Ch] BYREF
  void *v16; // [esp+34h] [ebp-18h] BYREF
  int i[4]; // [esp+38h] [ebp-14h] BYREF
  int v18; // [esp+48h] [ebp-4h]

  v2 = 0;
  v16 = 0;
  v18 = 0;
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, void **))(**((_DWORD **)this + 158) + 60);
  if ( v3(v3, *((_DWORD *)this + 158), 1, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v16) < 0 )
    goto LABEL_31;
  (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 12))(
    *(_DWORD *)(*(_DWORD *)v16 + 12),
    v16,
    &v15);
  hdsa = 0;
  if ( !CDSA_Base<MVPTOKENDATA>::Create(&hdsa, v15 + 1) )
    goto LABEL_31;
  appended = 0;
  i[0] = 1;
  while ( v2 < v15 )
  {
    appended = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _BYTE *))(*(_DWORD *)v16 + 16))(
                 *(_DWORD *)(*(_DWORD *)v16 + 16),
                 v16,
                 v2,
                 v14);
    if ( appended < 0 )
      goto LABEL_9;
    if ( !operator==(v14, a2) )
    {
      appended = CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, v14, v5);
LABEL_9:
      v6 = i[0];
      goto LABEL_10;
    }
    v6 = 0;
    i[0] = 0;
LABEL_10:
    ++v2;
    if ( appended < 0 )
      goto LABEL_13;
  }
  v6 = i[0];
LABEL_13:
  if ( appended < 0 )
    goto LABEL_30;
  v7 = hdsa;
  if ( !v6 )
  {
LABEL_23:
    if ( appended >= 0 )
      goto LABEL_24;
    goto LABEL_30;
  }
  v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, struct _tagpropertykey *, int *))(**((_DWORD **)this + 158) + 108);
  if ( v8(v8, *((_DWORD *)this + 158), 0, a2, i) < 0 || (!v7 ? (v10 = 0) : (v10 = *(_DWORD *)v7), i[0] >= v10) )
  {
    appended = CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, a2, v9);
    goto LABEL_23;
  }
  if ( g_pfn_DSA_InsertItem(v7, i[0], a2) != -1 )
  {
LABEL_24:
    i[0] = 0;
    LOBYTE(v18) = 1;
    if ( v7 )
      v11 = *(_DWORD *)v7;
    else
      v11 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(v7, 0);
    if ( (int)PSCreatePropertyKeyStore(ItemPtr, v11, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, i) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD))(**((_DWORD **)this + 158) + 64))(
        *(_DWORD *)(**((_DWORD **)this + 158) + 64),
        *((_DWORD *)this + 158),
        1,
        i[0],
        0);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(i);
  }
LABEL_30:
  CDSA_Base<_GUID>::Destroy(&hdsa);
LABEL_31:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
}
