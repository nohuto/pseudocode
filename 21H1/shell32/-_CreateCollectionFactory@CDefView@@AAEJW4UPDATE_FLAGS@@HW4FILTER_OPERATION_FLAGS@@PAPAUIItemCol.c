/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollectionFactory@@@Z @ 0x69948980
 * Callers:
 *     ?_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection@@PAI@Z @ 0x6994877C (-_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetEnumFlags@CDefView@@AAEKXZ @ 0x69948A3F (-_GetEnumFlags@CDefView@@AAEKXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AAEHXZ @ 0x69948BD1 (-_CachedIsCustomizable@CDefView@@AAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateEnumerationFlags@CDefView@@AAEXXZ @ 0x69986726 (-_UpdateEnumerationFlags@CDefView@@AAEXXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_CreateCollectionFactory(int this, char a2, int a3, int a4, _DWORD *a5)
{
  int Instance; // esi
  int v7; // edi
  int v8; // esi
  unsigned int EnumFlags; // eax
  int v11[5]; // [esp+14h] [ebp-14h] BYREF

  *a5 = 0;
  if ( *(_DWORD *)(this + 876) )
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *, GUID *, _DWORD *))(**(_DWORD **)(this + 412) + 12))(
             *(_DWORD *)(**(_DWORD **)(this + 412) + 12),
             *(_DWORD *)(this + 412),
             0,
             dword_6984CA64,
             &_GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
             a5);
  v11[0] = 0;
  v11[4] = 0;
  Instance = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, int *))(**(_DWORD **)(this + 844) + 132))(
               *(_DWORD *)(**(_DWORD **)(this + 844) + 132),
               *(_DWORD *)(this + 844),
               &_GUID_005f2074_5bc8_4068_b757_31120b260126,
               v11);
  if ( Instance >= 0 )
  {
    CDefView::_UpdateEnumerationFlags((CDefView *)this);
    v7 = a2 & 1;
    if ( (a2 & 8) != 0 )
      v7 |= 2u;
    if ( CDefView::_CachedIsCustomizable((CDefView *)this) )
      v7 |= 4u;
    v8 = *(_DWORD *)(this + 692);
    EnumFlags = CDefView::_GetEnumFlags((CDefView *)this);
    Instance = CCollectionFactory_CreateInstance(
                 *(_DWORD *)(this + 308),
                 v11[0],
                 *(_DWORD *)(this + 584),
                 a3,
                 a4,
                 v7,
                 EnumFlags,
                 v8,
                 &_GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                 a5);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v11);
  return Instance;
}
