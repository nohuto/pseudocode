/*
 * XREFs of ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z @ 0x103874A6
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC5D8 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC62C (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100DC6AB (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??9Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE_NABV012@@Z @ 0x101EA626 (--9Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdC.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x101EBB82 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 */

char __thiscall CShellSnapComponent::_IsEdgeCompletelyOccluded(
        CShellSnapComponent *this,
        RECT *lprect,
        struct ISnappedWindow *a3,
        struct ISnappedWindow *a4)
{
  char v4; // bl
  int v5; // esi
  void *v6; // eax
  HRGN RectRgnIndirect; // edi
  char v8; // bh
  int **v9; // esi
  void *v10; // eax
  void *v11; // ecx
  const RECT *v12; // ecx
  HRGN v13; // eax
  HRGN v14; // esi
  unsigned int v16; // [esp+0h] [ebp-74h]
  const char *v17; // [esp+4h] [ebp-70h]
  int v18; // [esp+8h] [ebp-6Ch]
  int v19; // [esp+10h] [ebp-64h] BYREF
  int v20; // [esp+14h] [ebp-60h] BYREF
  CEnumerableObjectCollection *v21[2]; // [esp+1Ch] [ebp-58h] BYREF
  int v22; // [esp+24h] [ebp-50h] BYREF
  struct ISnappedWindow *v23; // [esp+28h] [ebp-4Ch]
  struct ISnappedWindow *v24; // [esp+2Ch] [ebp-48h]
  int v25; // [esp+30h] [ebp-44h] BYREF
  int **v26; // [esp+34h] [ebp-40h] BYREF
  int **v27; // [esp+3Ch] [ebp-38h] BYREF
  int **v28; // [esp+40h] [ebp-34h] BYREF
  CEnumerableObjectCollection *v29; // [esp+44h] [ebp-30h] BYREF
  int **v30; // [esp+48h] [ebp-2Ch] BYREF
  char v31; // [esp+4Fh] [ebp-25h]
  _DWORD v32[8]; // [esp+50h] [ebp-24h] BYREF
  int v33; // [esp+70h] [ebp-4h]
  void *retaddr; // [esp+78h] [ebp+4h]

  v4 = 0;
  v5 = *((_DWORD *)this + 18);
  v29 = 0;
  v24 = a3;
  v23 = a4;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, CEnumerableObjectCollection **))(*(_DWORD *)v5 + 16))(
                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                 v5,
                 &v29);
  if ( (int)v6 >= 0 )
  {
    RectRgnIndirect = CreateRectRgnIndirect(lprect);
    if ( !RectRgnIndirect )
      goto LABEL_24;
    (*(void (__thiscall **)(_DWORD, struct ISnappedWindow *, int ***))(*(_DWORD *)v24 + 56))(
      *(_DWORD *)(*(_DWORD *)v24 + 56),
      v24,
      &v27);
    (*(void (__thiscall **)(_DWORD, struct ISnappedWindow *, int ***))(*(_DWORD *)v23 + 56))(
      *(_DWORD *)(*(_DWORD *)v23 + 56),
      v23,
      &v28);
    v8 = 0;
    v31 = 0;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
      v21,
      (int)v29);
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin((int *)v21, &v25);
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end((int *)v21, &v19);
    while ( 1 )
    {
      if ( !details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::operator!=(
              &v25,
              &v19) )
      {
LABEL_23:
        v33 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
        v33 = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
        v33 = 2;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v21);
        v33 = -1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
        DeleteObject(RectRgnIndirect);
        goto LABEL_24;
      }
      v9 = v26;
      v30 = v26;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v30);
      if ( SHIsSameObject(v9, v27) )
        break;
      if ( SHIsSameObject(v9, v28) )
      {
        v31 = 1;
      }
      else
      {
        memset(v32, 0, 16);
        v10 = (void *)((int (__thiscall *)(int, int **, _DWORD *))(*v9)[16])((*v9)[16], v9, v32);
        v11 = retaddr;
        if ( (int)v10 < 0
          || (v10 = (void *)((int (__thiscall *)(int, int **, int *))(*v30)[11])((*v30)[11], v30, &v22),
              v11 = retaddr,
              (int)v10 < 0) )
        {
          wil::details::in1diag3::_Log_Hr(
            v11,
            (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            v10,
            v16,
            v17,
            v18);
        }
        else if ( v22 )
        {
          if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)v32) )
          {
            v13 = CreateRectRgnIndirect(v12);
            v14 = v13;
            if ( v13 )
            {
              if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, v13, 4) == 1 )
              {
                v4 = 1;
                DeleteObject(v14);
LABEL_22:
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
                goto LABEL_23;
              }
              DeleteObject(v14);
            }
          }
        }
      }
      if ( v8 )
        goto LABEL_19;
LABEL_20:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
      ++v25;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v25);
    }
    v8 = 1;
LABEL_19:
    if ( v31 )
      goto LABEL_22;
    goto LABEL_20;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    v6,
    v16,
    v17,
    v18);
LABEL_24:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
  return v4;
}
