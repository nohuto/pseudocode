/*
 * XREFs of ?_CreateCollection@CViewGroup@@AAEJPAUIResultShape@@PAUHWND__@@@Z @ 0x69C04111
 * Callers:
 *     ?InitCollection@CViewGroup@@QAEJPAUIResultShape@@PAUHWND__@@@Z @ 0x69C02823 (-InitCollection@CViewGroup@@QAEJPAUIResultShape@@PAUHWND__@@@Z.c)
 *     ?OnItemChanged@CViewGroup@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69C02E00 (-OnItemChanged@CViewGroup@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WrapSinkAndAdviseCollection@16 @ 0x6994B6D8 (_WrapSinkAndAdviseCollection@16.c)
 *     ?IItemCollection_TriggerCountTask@@YGHPAUIItemCollection@@@Z @ 0x6996AB45 (-IItemCollection_TriggerCountTask@@YGHPAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CViewGroup::_CreateCollection(CViewGroup *this, struct IResultShape *a2, HWND a3)
{
  int v4; // esi
  int *v5; // ebx
  void *v7[5]; // [esp+18h] [ebp-14h] BYREF

  v7[0] = 0;
  v7[4] = 0;
  v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int *, GUID *, void **))(**((_DWORD **)this + 4) + 36))(
         *(_DWORD *)(**((_DWORD **)this + 4) + 36),
         *((_DWORD *)this + 4),
         dword_69893970,
         &_GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
         v7);
  if ( v4 >= 0 )
  {
    v5 = (int *)((char *)this + 20);
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, struct IResultShape *, _DWORD, const PROPERTYKEY *, GUID *, char *))(*(_DWORD *)v7[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v7[0] + 12),
           v7[0],
           1,
           0,
           a2,
           0,
           &PKEY_Null,
           &_GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           (char *)this + 20);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)*v5 + 24))(
             *(_DWORD *)(*(_DWORD *)*v5 + 24),
             *v5,
             (char *)this + 24);
      if ( v4 >= 0 )
      {
        v4 = WrapSinkAndAdviseCollection(*v5, this, a3, (_DWORD *)this + 7);
        IItemCollection_TriggerCountTask((int *)*v5);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v4;
}
