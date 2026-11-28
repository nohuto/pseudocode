/*
 * XREFs of ?GetPropertyStore@CDelegatePropStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C401B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AAEJPAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C40CD7 (-_AggregatePropStore@CDelegatePropStoreFactory@@AAEJPAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@.c)
 */

int __stdcall CDelegatePropStoreFactory::GetPropertyStore(
        CDelegatePropStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int (__thiscall *v5)(_DWORD, _DWORD, enum GETPROPERTYSTOREFLAGS, struct IUnknown *, GUID *, struct IPropertyStore **); // ecx
  int v6; // esi
  struct IPropertyStore *v8[5]; // [esp+14h] [ebp-14h] BYREF

  *a5 = 0;
  v8[0] = 0;
  v8[4] = 0;
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, enum GETPROPERTYSTOREFLAGS, struct IUnknown *, GUID *, struct IPropertyStore **))(**((_DWORD **)this + 3) + 12);
  v6 = v5(v5, *((_DWORD *)this + 3), a2, a3, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v8);
  if ( v6 >= 0 )
    v6 = CDelegatePropStoreFactory::_AggregatePropStore(this, v8[0], a2, a4, a5);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v6;
}
