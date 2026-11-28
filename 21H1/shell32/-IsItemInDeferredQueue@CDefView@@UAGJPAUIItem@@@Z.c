/*
 * XREFs of ?IsItemInDeferredQueue@CDefView@@UAGJPAUIItem@@@Z @ 0x69A41650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z @ 0x69977611 (-_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __stdcall CDefView::IsItemInDeferredQueue(CDefView *this, struct IItem *a2)
{
  BOOL v2; // edi
  struct _DSA *v3; // eax
  int v4; // ecx
  LPCITEMIDLIST *ItemPtr; // eax
  int v7; // [esp+10h] [ebp-18h] BYREF
  struct IItem *v8[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = 1;
  v3 = (struct _DSA *)*((_DWORD *)this + 80);
  if ( v3 )
    v4 = *(_DWORD *)v3;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    v8[0] = 0;
    v8[4] = 0;
    ItemPtr = (LPCITEMIDLIST *)g_pfn_DSA_GetItemPtr(v3, 0);
    if ( CDefView::_GetItemFromPidl((IShellFolder **)this - 44, *ItemPtr, v8) >= 0
      && (*(int (__thiscall **)(_DWORD, struct IItem *, struct IItem *, int *))(*(_DWORD *)v8[0] + 20))(
           *(_DWORD *)(*(_DWORD *)v8[0] + 20),
           v8[0],
           a2,
           &v7) >= 0 )
    {
      v2 = v7 != 0;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  return v2;
}
