/*
 * XREFs of ?_LoadFromPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z @ 0x69B0C7FB
 * Callers:
 *     ?LoadHistory@CDefViewPersistHistory@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69B0C730 (-LoadHistory@CDefViewPersistHistory@@UAGJPAUIStream@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _ILLoadFromStreamEx@8 @ 0x69AAB7F0 (_ILLoadFromStreamEx@8.c)
 */

void __thiscall CDefViewPersistHistory::_LoadFromPropertyBag(
        CDefViewPersistHistory *this,
        struct IPropertyBag *propBag)
{
  _DWORD **v3; // ecx
  LPITEMIDLIST pidl; // [esp+10h] [ebp-1Ch] BYREF
  IStream *value; // [esp+14h] [ebp-18h] BYREF
  void *v6[5]; // [esp+18h] [ebp-14h] BYREF

  if ( PSPropertyBag_ReadStream(propBag, L"Selection", &value) >= 0 )
  {
    v6[0] = 0;
    v6[4] = 0;
    v3 = (_DWORD **)*((_DWORD *)this + 2);
    if ( v3
      && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
           **v3,
           v3,
           &_GUID_000214e3_0000_0000_c000_000000000046,
           v6) >= 0
      && ILLoadFromStreamEx(value, &pidl) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, LPITEMIDLIST, int))(*(_DWORD *)v6[0] + 56))(
        *(_DWORD *)(*(_DWORD *)v6[0] + 56),
        v6[0],
        pidl,
        1073741853);
      CoTaskMemFree(pidl);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))value->Release)(value->Release, value);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
}
