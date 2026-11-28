/*
 * XREFs of ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 *     ?SetCollection@IconLayoutEngine@@QAEJPAUIItemCollection@@PA_N@Z @ 0x6995BCFD (-SetCollection@IconLayoutEngine@@QAEJPAUIItemCollection@@PA_N@Z.c)
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 *     _lambda_4b76548156a40f055da4e4081d0bb489_::operator() @ 0x6999A88C (_lambda_4b76548156a40f055da4e4081d0bb489_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AAE?BUtagPOINT@@ABUtagPOINTF@@HAA_N@Z @ 0x6994D4B8 (-GridToPhysicalPosition@IconLayoutEngine@@AAE-BUtagPOINT@@ABUtagPOINTF@@HAA_N@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QAE@XZ @ 0x6994E22D (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QA.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@I@Z @ 0x6994E3B8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??1?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAE@XZ @ 0x6995C1BE (--1-$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsRunning@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IBE_NXZ @ 0x6999B6EA (-IsRunning@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AAEJ_NABUIconGridItem@@PAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x699A70BC (-DataModelItemToIdList@IconLayoutEngine@@AAEJ_NABUIconGridItem@@PAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I@Z @ 0x699A7183 (-GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXABUIconGridItem@@@Z @ 0x699A7216 (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXABU.c)
 *     ?ShouldUseSimpleParse@@YG_NW4IconNameVersion@@@Z @ 0x699A7607 (-ShouldUseSimpleParse@@YG_NW4IconNameVersion@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall IconLayoutEngine::UpdateView(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a2,
        bool a3)
{
  int v4; // esi
  unsigned int v5; // edx
  struct IconGridItem *v6; // ebx
  int (__thiscall *v7)(_DWORD, _DWORD, struct IconGridItem *, unsigned int); // ecx
  char v8; // al
  int (__thiscall ***v9)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v10)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v11; // eax
  IconLayoutEngine *v12; // edi
  void *v13; // eax
  void *v14; // edx
  void *v15; // esi
  int (__thiscall *v16)(_DWORD, void *, unsigned int, int *); // edi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  IconLayoutEngine *v20; // edi
  int (__thiscall *v21)(_DWORD, int, char *); // ecx
  int v22; // esi
  int (__thiscall *v23)(_DWORD, int, _DWORD, int, GUID *, int *); // edi
  IconLayoutEngine *v24; // edi
  int (__thiscall *v25)(_DWORD, _DWORD, unsigned int *, tagPOINTF *); // ecx
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v26; // ecx
  bool *v28; // [esp-8h] [ebp-78h]
  int v29; // [esp-8h] [ebp-78h]
  unsigned int v30; // [esp+0h] [ebp-70h]
  const char *v31; // [esp+4h] [ebp-6Ch]
  int v32; // [esp+8h] [ebp-68h]
  struct IconGridItem *v33; // [esp+10h] [ebp-60h]
  bool v34; // [esp+14h] [ebp-5Ch]
  struct _ITEMIDLIST_RELATIVE *v35; // [esp+1Ch] [ebp-54h] BYREF
  char v36; // [esp+20h] [ebp-50h]
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v37; // [esp+24h] [ebp-4Ch]
  IconLayoutEngine *v38; // [esp+28h] [ebp-48h]
  unsigned int v39; // [esp+2Ch] [ebp-44h]
  char v40; // [esp+33h] [ebp-3Dh] BYREF
  unsigned int v41[2]; // [esp+34h] [ebp-3Ch] BYREF
  tagPOINTF v42; // [esp+3Ch] [ebp-34h] BYREF
  int v43; // [esp+44h] [ebp-2Ch] BYREF
  unsigned int v44; // [esp+48h] [ebp-28h] BYREF
  struct IconGridItem *v45; // [esp+4Ch] [ebp-24h] BYREF
  void *v46; // [esp+50h] [ebp-20h] BYREF
  unsigned int v47; // [esp+54h] [ebp-1Ch] BYREF
  int v48[5]; // [esp+58h] [ebp-18h] BYREF
  int v49; // [esp+6Ch] [ebp-4h]

  v38 = this;
  v37 = a2;
  if ( !*(_DWORD *)this || !*((_DWORD *)this + 1) )
  {
    v4 = -2147019873;
    goto LABEL_44;
  }
  v4 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 2) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 2) + 12),
         *((_DWORD *)this + 2),
         &v44);
  if ( v4 < 0 )
  {
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (void *)v4,
      v30,
      v31,
      v32);
    return v4;
  }
  v5 = v44;
  v39 = v44;
  *((_BYTE *)this + 140) = 0;
  wil::make_unique_nothrow<IconGridItem [0]>(&v45, v5);
  v49 = 0;
  v6 = v45;
  if ( !v45 )
  {
    v4 = -2147024882;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (void *)v4,
      v30,
      v31,
      v32);
    goto LABEL_42;
  }
  v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct IconGridItem *, unsigned int))(**((_DWORD **)this + 2) + 16);
  v4 = v7(v7, *((_DWORD *)this + 2), v45, v39);
  if ( v4 < 0 )
    goto LABEL_7;
  if ( v37 )
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GetIconsFromDataModel(v37, v6, v39);
  v8 = ShouldUseSimpleParse(*((_DWORD *)this + 32));
  v46 = 0;
  v34 = v8;
  LOBYTE(v49) = 1;
  v9 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 33);
  v10 = **v9;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v46);
  v11 = (void *)v10(v10, v9, &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v46);
  v4 = (int)v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      v11,
      v30,
      v31,
      v32);
    goto LABEL_41;
  }
  v33 = (struct IconGridItem *)((char *)v6 + 20 * v39);
  if ( v6 == v33 )
    goto LABEL_40;
  while ( 1 )
  {
    v12 = v38;
    v28 = (bool *)*((_DWORD *)v6 + 2);
    v40 = 0;
    IconLayoutEngine::GridToPhysicalPosition(v38, &v42, (float *)v6, v28, &v40);
    if ( !v40 )
      break;
    v47 = 0;
    v35 = 0;
    v36 = 1;
    LOBYTE(v49) = 3;
    v13 = (void *)IconLayoutEngine::DataModelItemToIdList(v12, v34, v6, &v35);
    if ( (int)v13 >= 0 )
    {
      v40 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        v13,
        v30,
        v31,
        v32);
      v40 = 0;
    }
    LOBYTE(v49) = 2;
    if ( v36 )
    {
      v14 = (void *)v47;
      v47 = (unsigned int)v35;
      if ( v14 )
        CoTaskMemFree(v14);
    }
    if ( !v40 )
      goto LABEL_33;
    v48[0] = 0;
    LOBYTE(v49) = 4;
    v15 = v46;
    v16 = *(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v46 + 52);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v48);
    v17 = v16(v16, v15, v47, v48);
    v4 = v17;
    if ( v17 < 0 && v17 != -2147467259 )
    {
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (void *)v4,
        v30,
        v31,
        v32);
      Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>(v48);
      wistd::unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>(&v47);
      goto LABEL_41;
    }
    v18 = v48[0];
    if ( v48[0] )
      goto LABEL_30;
    v19 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, int *))(*(_DWORD *)v46 + 28))(
            *(_DWORD *)(*(_DWORD *)v46 + 28),
            v46,
            v47,
            0,
            &v43);
    v4 = v19;
    if ( v19 >= 0 )
    {
      v20 = v38;
      v29 = *((_DWORD *)v38 + 33);
      v21 = *(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v29 + 24);
      v39 = (unsigned int)v38 + 136;
      v4 = v21(v21, v29, (char *)v38 + 136);
      if ( v4 < 0 )
        goto LABEL_35;
      v22 = *((_DWORD *)v20 + 33);
      v23 = *(int (__thiscall **)(_DWORD, int, _DWORD, int, GUID *, int *))(*(_DWORD *)v22 + 28);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(v48);
      v4 = v23(v23, v22, *(_DWORD *)v39, v43, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v48);
      if ( v4 < 0 )
        goto LABEL_35;
      v18 = v48[0];
LABEL_30:
      v24 = v38;
      v41[1] = -1;
      v41[0] = v18;
      v25 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, tagPOINTF *))(**((_DWORD **)v38 + 28) + 104);
      v4 = v25(v25, *((_DWORD *)v38 + 28), v41, &v42);
      if ( v4 < 0 )
        goto LABEL_35;
      *((_BYTE *)v24 + 140) = 1;
      goto LABEL_32;
    }
    if ( v19 != -2147467259 )
      goto LABEL_35;
LABEL_32:
    Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>(v48);
LABEL_33:
    LOBYTE(v49) = 1;
    wistd::unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>(&v47);
    v6 = (struct IconGridItem *)((char *)v6 + 20);
    if ( v6 == v33 )
      goto LABEL_40;
  }
  if ( v37 )
  {
    v26 = v37;
    goto LABEL_39;
  }
  if ( (unsigned __int8)wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IsRunning((char *)v12 + 148) )
LABEL_39:
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridPositionFromDataModelIsOffscreen(v26, v6);
LABEL_40:
  v4 = 0;
LABEL_41:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v46);
LABEL_42:
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((int *)&v45);
  return v4;
}
