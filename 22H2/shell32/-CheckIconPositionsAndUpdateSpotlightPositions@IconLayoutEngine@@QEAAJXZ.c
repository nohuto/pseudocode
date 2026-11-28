/*
 * XREFs of ?CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ @ 0x18014FBD4
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005C960 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180048D1C (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x1800601D8 (-ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18006031C (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800C742C (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800CCA84 (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D65F4 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x1800D6834 (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ @ 0x180150138 (-IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ @ 0x18015021C (-IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180150954 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@UAssociationElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801FE0A0 (--1-$out_param_t@V-$unique_ptr@UAssociationElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ?ShouldUseSimpleParse@@YA_NW4IconNameVersion@@@Z @ 0x1805A4FC8 (-ShouldUseSimpleParse@@YA_NW4IconNameVersion@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IconLayoutEngine::CheckIconPositionsAndUpdateSpotlightPositions(IconLayoutEngine *this)
{
  IconLayoutEngine *v2; // rcx
  IconLayoutEngine *v3; // rcx
  unsigned int *v4; // r13
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IconGridItem *v7; // r14
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // eax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, GUID *, int *); // rbx
  int v15; // eax
  struct IconGridItem *v16; // r13
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, void *, GUID *, struct IShellItem2 **); // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  struct IconGridItem *v22; // rbx
  const WCHAR *v23; // rcx
  struct IBindCtx *v24; // rdx
  int v25; // eax
  char v26; // di
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, _QWORD, struct IShellItem2 **); // rdi
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // eax
  bool v33; // [rsp+48h] [rbp-29h] BYREF
  bool v34; // [rsp+49h] [rbp-28h]
  _DWORD v35[3]; // [rsp+4Ch] [rbp-25h] BYREF
  struct _ITEMIDLIST_RELATIVE *v36; // [rsp+58h] [rbp-19h] BYREF
  char v37; // [rsp+60h] [rbp-11h]
  int v38[2]; // [rsp+68h] [rbp-9h] BYREF
  struct IShellItem2 *v39; // [rsp+70h] [rbp-1h] BYREF
  __int64 v40; // [rsp+78h] [rbp+7h] BYREF
  struct tagPOINTF v41; // [rsp+80h] [rbp+Fh] BYREF
  struct IconGridItem *v42; // [rsp+88h] [rbp+17h] BYREF
  int v43; // [rsp+90h] [rbp+1Fh] BYREF
  IconLayoutEngine *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
    || !IconLayoutEngine::IsSpotlightIconPresent(v2)
    || IconLayoutEngine::IsSpotlightIconInitialized(v3) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v5 = -2147019873;
    v6 = 545LL;
    goto LABEL_50;
  }
  v35[0] = 0;
  v4 = (unsigned int *)((char *)this + 240);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *, int *, char *))(**((_QWORD **)this + 29) + 32LL))(
         *((_QWORD *)this + 29),
         0LL,
         1LL,
         v35,
         &v43,
         (char *)this + 240);
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 549LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v5);
    return v5;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v42, v35[0]);
  v7 = v42;
  if ( !v42 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x228,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_48;
  }
  v34 = ShouldUseSimpleParse(1LL);
  v40 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 29);
  v9 = **v8;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  v10 = v9(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v40);
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_47;
  }
  v11 = 0;
  v12 = v35[0];
  if ( v35[0] )
  {
    while ( 1 )
    {
      *(_QWORD *)v38 = 0LL;
      v13 = *((_QWORD *)this + 29);
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)v13 + 56LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38);
      v15 = v14(v13, *v4, v11, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v38);
      v5 = v15;
      if ( v15 < 0 )
      {
        v21 = 561LL;
        goto LABEL_26;
      }
      v41 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINTF *))(*(_QWORD *)v40 + 48LL))(
              v40,
              *(_QWORD *)v38,
              &v41);
      v5 = v15;
      if ( v15 < 0 )
        break;
      *(_QWORD *)&v35[1] = 0LL;
      LODWORD(v36) = 0;
      v33 = 0;
      v15 = IconLayoutEngine::PhysicalToGridPosition(
              this,
              (const struct tagPOINT *)&v41,
              (struct IconGridPosition *)&v35[1],
              &v33);
      v5 = v15;
      if ( v15 < 0 )
      {
        v21 = 569LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_27;
      }
      v16 = (struct IconGridItem *)((char *)v7 + 32 * v11);
      *(_QWORD *)v16 = *(_QWORD *)&v35[1];
      *((_DWORD *)v16 + 2) = (_DWORD)v36;
      v39 = 0LL;
      v17 = *(_QWORD *)v38;
      v18 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem2 **))(**(_QWORD **)v38 + 72LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
      v19 = v18(v17, &unk_180617D30, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v39);
      if ( v19 != -2147217662 )
      {
        if ( v19 >= 0 )
        {
          v20 = IconLayoutEngine::ShellItemToDataModelItem(retaddr, v34, (IUnknown *)v39, v16);
          v5 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x244,
              (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
              (const char *)(unsigned int)v20);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
LABEL_27:
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38);
            goto LABEL_47;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            575LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v19);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38);
      ++v11;
      v12 = v35[0];
      if ( v11 >= v35[0] )
        goto LABEL_28;
      v4 = (unsigned int *)((char *)this + 240);
    }
    v21 = 565LL;
    goto LABEL_26;
  }
LABEL_28:
  IconLayoutEngine::UpdateSpotlightIconPosition(this, v7, v12);
  v22 = (struct IconGridItem *)((char *)v7 + 32 * v35[0]);
  while ( 1 )
  {
    if ( v7 == v22 )
      goto LABEL_46;
    v23 = (const WCHAR *)*((_QWORD *)v7 + 2);
    if ( v23 )
    {
      if ( !lstrcmpW(v23, L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
        break;
    }
LABEL_37:
    v7 = (struct IconGridItem *)((char *)v7 + 32);
  }
  v33 = 0;
  IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v41, (float *)v7, (bool *)*((unsigned int *)v7 + 2), &v33);
  *(_QWORD *)v38 = 0LL;
  *(_QWORD *)&v35[1] = v38;
  v36 = 0LL;
  v37 = 1;
  LOBYTE(v24) = v34;
  v25 = IconLayoutEngine::DataModelItemToIdList(this, v24, v7, &v36);
  if ( v25 >= 0 )
  {
    v26 = 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      596LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v25);
    v26 = 0;
  }
  wil::details::out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v35[1]);
  if ( !v26 )
  {
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)v38,
      0LL);
    goto LABEL_37;
  }
  v39 = 0LL;
  v27 = v40;
  v28 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem2 **))(*(_QWORD *)v40 + 104LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v39);
  v5 = v28(v27, *(_QWORD *)v38, &v39);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147467259 )
  {
    v29 = v5;
    v30 = 600LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v29);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v39);
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)v38,
      0LL);
    goto LABEL_47;
  }
  if ( v39 )
  {
    *(_QWORD *)&v35[1] = v39;
    LODWORD(v36) = -1;
    v31 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, struct tagPOINTF *))(**((_QWORD **)this + 25) + 208LL))(
            *((_QWORD *)this + 25),
            &v35[1],
            &v41);
    v5 = v31;
    if ( v31 < 0 )
    {
      v29 = (unsigned int)v31;
      v30 = 608LL;
      goto LABEL_44;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v39);
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)v38,
    0LL);
LABEL_46:
  v5 = 0;
LABEL_47:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
LABEL_48:
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((void **)&v42);
  return v5;
}
