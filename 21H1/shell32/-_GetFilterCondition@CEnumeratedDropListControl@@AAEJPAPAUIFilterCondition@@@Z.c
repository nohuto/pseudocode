/*
 * XREFs of ?_GetFilterCondition@CEnumeratedDropListControl@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B0E8D7
 * Callers:
 *     ?v_GetValue@CEnumeratedDropListControl@@MAEJABU_GUID@@PAPAX@Z @ 0x69B0FF30 (-v_GetValue@CEnumeratedDropListControl@@MAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CEnumeratedDropListControl::_GetFilterCondition(
        CEnumeratedDropListControl *this,
        struct IFilterCondition **a2)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, GUID *, struct IFilterCondition **); // ecx
  unsigned int v6; // [esp+10h] [ebp-18h] BYREF
  void *v7[5]; // [esp+14h] [ebp-14h] BYREF

  v7[0] = 0;
  *a2 = 0;
  v7[4] = 0;
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 57) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 57) + 16),
         *((_DWORD *)this + 57),
         *((_DWORD *)this + 54),
         &_GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2,
         v7);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v7[0] + 12),
           v7[0],
           &v6);
    if ( v3 >= 0 )
    {
      if ( v6 == 1 )
      {
        v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, struct IFilterCondition **))(**((_DWORD **)this + 57)
                                                                                              + 20);
        v3 = v4(v4, *((_DWORD *)this + 57), *((_DWORD *)this + 54), &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, a2);
      }
      else
      {
        v3 = -2147467259;
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v3;
}
