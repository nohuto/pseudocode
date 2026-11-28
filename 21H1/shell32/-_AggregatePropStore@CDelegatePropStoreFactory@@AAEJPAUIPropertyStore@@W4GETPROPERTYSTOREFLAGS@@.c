/*
 * XREFs of ?_AggregatePropStore@CDelegatePropStoreFactory@@AAEJPAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C40CD7
 * Callers:
 *     ?GetPropertyStore@CDelegatePropStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C401B0 (-GetPropertyStore@CDelegatePropStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@.c)
 *     ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C40220 (-GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void **__userpurge CDelegatePropStoreFactory::_AggregatePropStore@<eax>(
        CDelegatePropStoreFactory *this@<ecx>,
        void **a2@<ebx>,
        const struct _GUID *a3@<edi>,
        struct IPropertyStore *a4,
        enum GETPROPERTYSTOREFLAGS a5,
        const struct _GUID *a6,
        void **a7)
{
  struct IPropertyStore *v8; // ecx
  _DWORD **v9; // ecx
  signed int v10; // ebx
  int v11; // edi
  LPVOID v12; // ecx
  signed int v13; // edi
  void **result; // eax
  const struct _GUID *v15; // [esp-8h] [ebp-38h]
  void **v16; // [esp-4h] [ebp-34h]
  void **v17; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-18h] BYREF
  struct _GUID prgpunkStores; // [esp+1Ch] [ebp-14h] BYREF

  v8 = a4;
  if ( (a5 & 7) != 0 )
    return (void **)((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, const struct _GUID *, void **))v8->lpVtbl->QueryInterface)(
                      v8->lpVtbl->QueryInterface,
                      v8,
                      a6,
                      a7);
  v9 = (_DWORD **)*((_DWORD *)this + 4);
  v16 = a2;
  v10 = 0;
  v15 = a3;
  v11 = 0;
  if ( v9
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct _GUID *))**v9)(
         **v9,
         v9,
         &_GUID_00000000_0000_0000_c000_000000000046,
         &prgpunkStores) >= 0
    || IUnknown_QueryObject(
         (const struct _GUID *)OID_OverridePropStore,
         *((CDefView **)this + 2),
         (struct IUnknown *)&_GUID_00000000_0000_0000_c000_000000000046,
         &prgpunkStores,
         v15,
         v16) >= 0 )
  {
    v11 = 1;
  }
  if ( *((_DWORD *)this + 5)
    && CoCreateInstance(&CLSID_PropertyStoreOverFolderFinal, 0, 1u, &_GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, const struct _GUID *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           *((_DWORD *)this + 5),
           0,
           v15) >= 0
      && (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void ***))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_227deb48_13be_42a1_a8ab_b241d29f4829,
           &v17) >= 0 )
    {
      if ( (*((int (__thiscall **)(_DWORD, void **, enum GETPROPERTYSTOREFLAGS, void **))*v17 + 4))(
             *((_DWORD *)*v17 + 4),
             v17,
             a5,
             v16) >= 0 )
      {
        v12 = ppv;
        *(&prgpunkStores.Data1 + v11++) = (unsigned int)ppv;
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v12 + 4))(*(_DWORD *)(*(_DWORD *)v12 + 4), v12);
      }
      v16 = v17;
      (*((void (__thiscall **)(_DWORD))*v17 + 2))(*((_DWORD *)*v17 + 2));
    }
    v15 = (const struct _GUID *)ppv;
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8));
  }
  *(&prgpunkStores.Data1 + v11) = (unsigned int)a4;
  v13 = v11 + 1;
  ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))a4->lpVtbl->AddRef)(
    a4->lpVtbl->AddRef,
    a4);
  if ( IUnknown_QueryObject(
         (const struct _GUID *)OID_DefaultPropStore,
         *((CDefView **)this + 2),
         (struct IUnknown *)&_GUID_00000000_0000_0000_c000_000000000046,
         (struct _GUID *)((char *)&prgpunkStores + 4 * v13),
         v15,
         v16) >= 0 )
    ++v13;
  result = (void **)PSCreateMultiplexPropertyStore((IUnknown **)&prgpunkStores, v13, a6, a7);
  v17 = result;
  if ( v13 )
  {
    do
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)&prgpunkStores.Data1 + v10) + 8))(
        *(_DWORD *)(**((_DWORD **)&prgpunkStores.Data1 + v10) + 8),
        *(&prgpunkStores.Data1 + v10));
      ++v10;
    }
    while ( v10 < v13 );
    result = v17;
  }
  if ( (int)result < 0 )
  {
    v8 = a4;
    return (void **)((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, const struct _GUID *, void **))v8->lpVtbl->QueryInterface)(
                      v8->lpVtbl->QueryInterface,
                      v8,
                      a6,
                      a7);
  }
  return result;
}
