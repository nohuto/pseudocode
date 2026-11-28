/*
 * XREFs of ?_CanGroupBy@CDefView@@AAEHABU_tagpropertykey@@@Z @ 0x69A499C0
 * Callers:
 *     ?_AddColumnsToMenu@CDefView@@AAEHPAUHMENU__@@HK@Z @ 0x69A478DE (-_AddColumnsToMenu@CDefView@@AAEHPAUHMENU__@@HK@Z.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x698BE44C (-GetPropertyTypeFlags@@YG-AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_CanGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  void (__thiscall *v3)(_DWORD, _DWORD, const struct _tagpropertykey *, int *); // ecx
  void *v4; // esi
  int v5; // edi
  int v7; // [esp-10h] [ebp-38h]
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  const struct _GUID *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+10h] [ebp-18h] BYREF
  void *v11; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v11 = 0;
  v12 = 0;
  v7 = *((_DWORD *)this + 77);
  (*(void (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)v7 + 32))(
    *(_DWORD *)(*(_DWORD *)v7 + 32),
    v7,
    0,
    &_GUID_9af64809_5864_4c26_a720_c1f78c086ee3,
    &v11);
  v3 = *(void (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, int *))(**((_DWORD **)this + 211) + 76);
  v3(v3, *((_DWORD *)this + 211), a2, &v10);
  v4 = v11;
  if ( v11 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, const struct _tagpropertykey *))(*(_DWORD *)v11 + 12))(
           *(_DWORD *)(*(_DWORD *)v11 + 12),
           v11,
           a2) == 1 )
    {
LABEL_9:
      v4 = v11;
      goto LABEL_10;
    }
    v4 = v11;
  }
  if ( (v10 & 0x40000) == 0 )
  {
    if ( IsEqualGUID(v8, v9) )
    {
LABEL_8:
      v5 = 1;
      goto LABEL_11;
    }
    if ( (GetPropertyTypeFlags(a2, 8) & 8) != 0 )
    {
      v4 = v11;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
LABEL_10:
  v5 = 0;
LABEL_11:
  v12 = 1;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
