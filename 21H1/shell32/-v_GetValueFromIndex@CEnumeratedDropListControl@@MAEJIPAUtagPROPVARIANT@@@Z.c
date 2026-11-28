/*
 * XREFs of ?v_GetValueFromIndex@CEnumeratedDropListControl@@MAEJIPAUtagPROPVARIANT@@@Z @ 0x69B10090
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AAEJXZ @ 0x69B0E619 (-_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AAEJXZ.c)
 */

int __thiscall CEnumeratedDropListControl::v_GetValueFromIndex(
        CEnumeratedDropListControl *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  int v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, GUID *, void **); // ecx
  void *v7[5]; // [esp+10h] [ebp-14h] BYREF

  v4 = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( v4 >= 0 )
  {
    v7[0] = 0;
    v7[4] = 0;
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, void **))(**((_DWORD **)this + 57) + 16);
    v4 = v5(v5, *((_DWORD *)this + 57), a2, &_GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2, v7);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, void *, struct tagPROPVARIANT *))(*(_DWORD *)v7[0] + 16))(
             *(_DWORD *)(*(_DWORD *)v7[0] + 16),
             v7[0],
             a3);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
  return v4;
}
