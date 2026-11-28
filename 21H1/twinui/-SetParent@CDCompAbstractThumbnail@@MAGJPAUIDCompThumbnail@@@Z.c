/*
 * XREFs of ?SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z @ 0x100DFFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@_N0@Z @ 0x100DF560 (-AddVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?RemoveVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@@Z @ 0x100DF610 (-RemoveVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@_N0@Z @ 0x100E1F00 (-AddVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?RemoveVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@@Z @ 0x100E2010 (-RemoveVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@@Z.c)
 *     ?GetRootVisual@CSwitchThumbnailFactory@@UAGJPAPAUIDCompThumbnailParent@@@Z @ 0x100E24D0 (-GetRootVisual@CSwitchThumbnailFactory@@UAGJPAPAUIDCompThumbnailParent@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1022D333 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 */

int __stdcall CDCompAbstractThumbnail::SetParent(CSwitchThumbnailFactory **this, struct IDCompThumbnail *a2)
{
  CSwitchThumbnailFactory **v2; // esi
  void (__thiscall *v3)(_DWORD, CSwitchThumbnailFactory **); // edi
  CSwitchThumbnailFactory *v4; // esi
  CSwitchThumbnailFactory *v5; // ecx
  CDCompAbstractThumbnail *v6; // edi
  int (__stdcall *v7)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnailParent **); // esi
  int RootVisual; // eax
  int v9; // ebx
  CDCompAbstractThumbnail *v10; // ecx
  void *(__stdcall *v11)(CDCompThumbnailBase *, struct IDCompThumbnailChild *); // ebx
  void *v12; // eax
  void *(__stdcall *v13)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *); // ebx
  void *v14; // eax
  struct IDCompThumbnailParent *v15; // edx
  struct IDCompThumbnailParent *v16; // ecx
  struct IDCompThumbnailParent *v17; // esi
  CSwitchThumbnailFactory *v18; // ecx
  int v19; // edx
  struct IDCompThumbnailChild *v21; // [esp-Ch] [ebp-40h]
  CSwitchThumbnailFactory *v22; // [esp-8h] [ebp-3Ch]
  struct IDCompThumbnailChild *v23; // [esp-4h] [ebp-38h]
  CSwitchThumbnailFactory *v24; // [esp+14h] [ebp-20h] BYREF
  int v25; // [esp+18h] [ebp-1Ch]
  CSwitchThumbnailFactory **v26; // [esp+1Ch] [ebp-18h]
  CSwitchThumbnailFactory *v27; // [esp+20h] [ebp-14h]
  struct IDCompThumbnailParent *v28; // [esp+24h] [ebp-10h] BYREF
  int v29; // [esp+30h] [ebp-4h]

  v2 = this - 3;
  if ( this != (CSwitchThumbnailFactory **)12 )
  {
    v3 = (void (__thiscall *)(_DWORD, CSwitchThumbnailFactory **))*((_DWORD *)*v2 + 1);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(this - 3);
    else
      v3(v3, this - 3);
  }
  v29 = 0;
  v4 = v2[70];
  v27 = v4;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailFactory *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  LOBYTE(v29) = 1;
  v26 = &v24;
  v5 = v4;
  v24 = v4;
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailFactory *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    v5 = v24;
  }
  v25 = 0;
  LOBYTE(v29) = 3;
  if ( v5 )
  {
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailFactory *, GUID *))(*(_DWORD *)v5 + 12))(
      *(_DWORD *)(*(_DWORD *)v5 + 12),
      v5,
      &GUID_NULL);
    if ( v25 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v25 + 12))(*(_DWORD *)(*(_DWORD *)v25 + 12), v25);
  }
  LOBYTE(v29) = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailFactory *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  v29 = 5;
  v28 = 0;
  if ( a2 )
  {
    RootVisual = (**(int (__thiscall ***)(_DWORD, struct IDCompThumbnail *, GUID *, struct IDCompThumbnailParent **))a2)(
                   **(_DWORD **)a2,
                   a2,
                   &_GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                   &v28);
    v6 = (CDCompAbstractThumbnail *)this;
  }
  else
  {
    v6 = (CDCompAbstractThumbnail *)this;
    v7 = *(int (__stdcall **)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnailParent **))(*(_DWORD *)this[66]
                                                                                                 + 28);
    v22 = this[66];
    if ( v7 == CSwitchThumbnailFactory::GetRootVisual )
      RootVisual = CSwitchThumbnailFactory::GetRootVisual(v22, &v28);
    else
      RootVisual = ((int (__thiscall *)(int (__stdcall *)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnailParent **), CSwitchThumbnailFactory *, struct IDCompThumbnailParent **))v7)(
                     v7,
                     v22,
                     &v28);
  }
  v9 = RootVisual;
  if ( RootVisual < 0 )
    goto LABEL_37;
  v10 = (CDCompAbstractThumbnail *)*((_DWORD *)v6 + 68);
  v23 = v6 != (CDCompAbstractThumbnail *)12 ? (CDCompAbstractThumbnail *)((char *)v6 + 4) : 0;
  v11 = *(void *(__stdcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *))(*(_DWORD *)v10 + 16);
  if ( (char *)v11 == (char *)CDCompAbstractThumbnail::RemoveVisual )
    v12 = (void *)CDCompAbstractThumbnail::RemoveVisual(v10, v23);
  else
    v12 = v11 == CDCompThumbnailBase::RemoveVisual
        ? CDCompThumbnailBase::RemoveVisual(v10, v23)
        : (void *)((int (__thiscall *)(_DWORD, CDCompAbstractThumbnail *, struct IDCompThumbnailChild *))v11)(
                    *(_DWORD *)(*(_DWORD *)v10 + 16),
                    v10,
                    v23);
  v9 = (int)v12;
  if ( (int)v12 < 0 )
    goto LABEL_37;
  v21 = v6 != (CDCompAbstractThumbnail *)12 ? (CDCompAbstractThumbnail *)((char *)v6 + 4) : 0;
  v13 = *(void *(__stdcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *))(*(_DWORD *)v28 + 12);
  if ( (char *)v13 == (char *)CDCompAbstractThumbnail::AddVisual )
    v14 = (void *)CDCompAbstractThumbnail::AddVisual(v28, v21, 0, 0);
  else
    v14 = v13 == CDCompThumbnailBase::AddVisual
        ? CDCompThumbnailBase::AddVisual(v28, v21, 0, 0)
        : (void *)((int (__thiscall *)(_DWORD, struct IDCompThumbnailParent *, struct IDCompThumbnailChild *, _DWORD, _DWORD))v13)(
                    *(_DWORD *)(*(_DWORD *)v28 + 12),
                    v28,
                    v21,
                    0,
                    0);
  v9 = (int)v14;
  if ( (int)v14 < 0 )
    goto LABEL_37;
  v15 = (struct IDCompThumbnailParent *)*((_DWORD *)v6 + 68);
  v16 = v28;
  if ( v15 != v28 )
  {
    v17 = v28;
    if ( v28 )
    {
      (*(void (__thiscall **)(_DWORD, struct IDCompThumbnailParent *))(*(_DWORD *)v28 + 4))(
        *(_DWORD *)(*(_DWORD *)v28 + 4),
        v28);
      v6 = (CDCompAbstractThumbnail *)this;
      v16 = v28;
      v15 = this[68];
    }
    *((_DWORD *)v6 + 68) = v17;
    if ( v15 )
    {
      (*(void (__thiscall **)(_DWORD, struct IDCompThumbnailParent *))(*(_DWORD *)v15 + 8))(
        *(_DWORD *)(*(_DWORD *)v15 + 8),
        v15);
LABEL_37:
      v16 = v28;
    }
  }
  LOBYTE(v29) = 4;
  if ( v16 )
  {
    v28 = 0;
    (*(void (__thiscall **)(_DWORD, struct IDCompThumbnailParent *))(*(_DWORD *)v16 + 8))(
      *(_DWORD *)(*(_DWORD *)v16 + 8),
      v16);
  }
  v29 = 6;
  v18 = v24;
  if ( v24 )
  {
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailFactory *, _DWORD))(*(_DWORD *)v24 + 16))(
      *(_DWORD *)(*(_DWORD *)v24 + 16),
      v24,
      0);
    v18 = v24;
  }
  if ( v25 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v25 + 16))(*(_DWORD *)(*(_DWORD *)v25 + 16), v25);
    v19 = v25;
    v18 = v24;
    if ( v25 )
    {
      v25 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
      v18 = v24;
    }
  }
  if ( v18 )
  {
    v24 = 0;
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailFactory *))(*(_DWORD *)v18 + 8))(
      *(_DWORD *)(*(_DWORD *)v18 + 8),
      v18);
  }
  v29 = -1;
  if ( this != (CSwitchThumbnailFactory **)12 )
    (*((void (__thiscall **)(_DWORD, char *))*(this - 3) + 2))(*((_DWORD *)*(this - 3) + 2), (char *)this - 12);
  return v9;
}
