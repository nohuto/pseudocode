/*
 * XREFs of ?v_SetValue@CEnumeratedDropListControl@@MAEJPAUIUnknown@@@Z @ 0x69B10330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@@Z @ 0x69B0EAF5 (-_SetFilterCondition@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@@Z.c)
 *     ?_SetIndex@CDropListControlBase@@IAEJHI@Z @ 0x69B0EC64 (-_SetIndex@CDropListControlBase@@IAEJHI@Z.c)
 *     ?v_SetValue@CDropListControlBase@@MAEJPAUIUnknown@@@Z @ 0x69B10260 (-v_SetValue@CDropListControlBase@@MAEJPAUIUnknown@@@Z.c)
 */

int __thiscall CEnumeratedDropListControl::v_SetValue(CEnumeratedDropListControl *this, struct IUnknown *a2)
{
  int v3; // esi
  int v4; // eax
  struct IFilterCondition *v6[4]; // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v3 = 1;
  if ( a2 )
  {
    v6[0] = 0;
    v7 = 0;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct IFilterCondition **))a2->QueryInterface)(
           a2->QueryInterface,
           a2,
           &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           v6) < 0 )
      v4 = CDropListControlBase::v_SetValue(this, a2);
    else
      v4 = CEnumeratedDropListControl::_SetFilterCondition(this, v6[0]);
    v7 = -1;
    v3 = v4;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
    if ( v3 < 0 )
      CDropListControlBase::_SetIndex(this, 0, 0);
  }
  *((_DWORD *)this + 12) = 0;
  return v3;
}
