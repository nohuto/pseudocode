/*
 * XREFs of ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C40220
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

int __stdcall CDelegatePropStoreFactory::GetPropertyStoreForKeys(
        CDelegatePropStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  int (__thiscall *v6)(_DWORD, _DWORD, const struct _tagpropertykey *, unsigned int, enum GETPROPERTYSTOREFLAGS, GUID *, struct IPropertyStore **); // ecx
  int v7; // esi
  struct IPropertyStore *v9[5]; // [esp+14h] [ebp-14h] BYREF

  *a6 = 0;
  v9[0] = 0;
  v9[4] = 0;
  v6 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, unsigned int, enum GETPROPERTYSTOREFLAGS, GUID *, struct IPropertyStore **))(**((_DWORD **)this + 3) + 16);
  v7 = v6(v6, *((_DWORD *)this + 3), a2, a3, a4, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v9);
  if ( v7 >= 0 )
    v7 = CDelegatePropStoreFactory::_AggregatePropStore(this, v9[0], a4, a5, a6);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v7;
}
