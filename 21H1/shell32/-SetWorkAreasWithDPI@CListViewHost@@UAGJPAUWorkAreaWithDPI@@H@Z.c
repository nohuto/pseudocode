/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AAE?B_NPBUtagLVWORKAREAWITHDPI@@H@Z @ 0x6994D407 (-IsSameAsPreviousWorkAreas@CListViewHost@@AAE-B_NPBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YGJPBUWorkAreaWithDPI@@IPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994E000 (-WorkAreasToLVWorkAreaWithDPI@@YGJPBUWorkAreaWithDPI@@IPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEXXZ @ 0x69952BB0 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEXXZ.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PA_N@Z @ 0x6995397F (-UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@Desktop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AAEXXZ @ 0x6996BF30 (-_ReleaseImageServices@CListViewHost@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6999A38C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ??1?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@XZ @ 0x6999A3EF (--1-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6999B1A0 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x6999BF7F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QA.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

struct _GUID *__thiscall CListViewHost::SetWorkAreasWithDPI(
        void *ecx0,
        CListViewHost *this,
        struct WorkAreaWithDPI *a3,
        int a4)
{
  int v4; // ebp
  int v5; // ebx
  struct _GUID *updated; // esi
  LPVOID v7; // edx
  HANDLE ProcessHeap; // eax
  int *v9; // ecx
  int v10; // edx
  CListViewHost *v11; // esi
  CListViewHost *v12; // ebx
  int (__thiscall ***v13)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v14)(_DWORD, _DWORD, GUID *, void **); // edi
  CListViewHost *v15; // edi
  int v16; // eax
  int v17; // ecx
  bool *v18; // ecx
  struct _GUID *v19; // eax
  int v20; // ecx
  LPVOID v21; // eax
  HANDLE v22; // eax
  void *v24; // [esp-4h] [ebp-108h]
  void *v25; // [esp-4h] [ebp-108h]
  unsigned int v26; // [esp+0h] [ebp-104h]
  unsigned int v27; // [esp+0h] [ebp-104h]
  struct tagLVWORKAREAWITHDPI **v28; // [esp+4h] [ebp-100h]
  const char *v29; // [esp+4h] [ebp-100h]
  int v30; // [esp+8h] [ebp-FCh]
  void *v31; // [esp+18h] [ebp-ECh] BYREF
  char v32; // [esp+1Ch] [ebp-E8h]
  __int16 v33; // [esp+20h] [ebp-E4h] BYREF
  int v34; // [esp+24h] [ebp-E0h]
  int v35; // [esp+28h] [ebp-DCh]
  CListViewHost *v36; // [esp+2Ch] [ebp-D8h]
  _DWORD v37[47]; // [esp+30h] [ebp-D4h] BYREF
  LPVOID lpMem; // [esp+ECh] [ebp-18h]
  void *v39[4]; // [esp+F0h] [ebp-14h] BYREF
  int v40; // [esp+100h] [ebp-4h]

  v36 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(2, ecx0);
  v5 = 0;
  v35 = 0;
  lpMem = 0;
  v40 = 0;
  v31 = 0;
  v32 = 1;
  updated = (struct _GUID *)WorkAreasToLVWorkAreaWithDPI((const struct WorkAreaWithDPI *)&v31, v26, v28);
  if ( v32 )
  {
    v7 = lpMem;
    lpMem = v31;
    if ( v7 )
    {
      v24 = v7;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v24);
    }
  }
  if ( (int)updated >= 0 )
  {
    if ( a4 > 0 )
    {
      v9 = (int *)((char *)lpMem + 16);
      v10 = a4;
      do
      {
        if ( v5 <= *v9 )
          v5 = *v9;
        v9 += 5;
        --v10;
      }
      while ( v10 );
      v35 = v5;
    }
    v11 = v36;
    v12 = (CListViewHost *)((char *)v36 - 68);
    if ( CListViewHost::IsSameAsPreviousWorkAreas(
           (CListViewHost *)((char *)v36 - 68),
           (const struct tagLVWORKAREAWITHDPI *)lpMem,
           a4) )
    {
      updated = 0;
    }
    else
    {
      v34 = 0;
      v33 = 1;
      LOBYTE(v40) = 1;
      BatchPositionChangesHelper::SetListViewHost(
        (BatchPositionChangesHelper *)&v33,
        v11 != (CListViewHost *)68 ? v11 : 0,
        1);
      v39[0] = 0;
      LOBYTE(v40) = 3;
      v13 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)v11 + 111);
      v14 = **v13;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v39);
      updated = (struct _GUID *)v14(v14, v13, &_GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, v39);
      if ( (int)updated < 0 )
        goto LABEL_20;
      updated = (struct _GUID *)(*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v39[0] + 592))(
                                  *(_DWORD *)(*(_DWORD *)v39[0] + 592),
                                  v39[0],
                                  0);
      if ( (int)updated < 0 )
        goto LABEL_20;
      updated = (struct _GUID *)(*(int (__thiscall **)(_DWORD, void *, int, LPVOID))(*(_DWORD *)v39[0] + 576))(
                                  *(_DWORD *)(*(_DWORD *)v39[0] + 576),
                                  v39[0],
                                  a4,
                                  lpMem);
      if ( (int)updated < 0 )
        goto LABEL_20;
      CListViewHost::_ReleaseImageServices(v12);
      v15 = v36;
      *((_DWORD *)v36 + 97) = v35;
      *((_BYTE *)v15 + 392) = 1;
      v16 = CListViewHost::ReloadImageServices(v12, (void **)v12, updated);
      updated = (struct _GUID *)v16;
      if ( v16 < 0 && v16 != -2147024875 )
        goto LABEL_20;
      updated = (struct _GUID *)CListViewHost::UpdateIconSpacing(v12, (HWND)v12, v4);
      if ( (int)updated >= 0 )
      {
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v37,
          (int)"WorkAreaChangeActivity",
          v17);
        v37[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v37);
        LOBYTE(v40) = 4;
        v19 = (struct _GUID *)IconLayoutEngine::UpdateWorkAreaGrid(
                                (CListViewHost *)((char *)v15 + 44),
                                a3,
                                a4,
                                (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v37,
                                v18);
        updated = v19;
        if ( (int)v19 >= 0 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(1, v20);
          updated = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
            v19,
            v27,
            v29,
            v30);
        }
        v37[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(v37);
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(v37);
      }
      else
      {
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          updated,
          v27,
          v29,
          v30);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v39);
      BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v33);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      updated,
      v27,
      v29,
      v30);
  }
  v21 = lpMem;
  lpMem = 0;
  if ( v21 )
  {
    v25 = v21;
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v25);
  }
  return updated;
}
