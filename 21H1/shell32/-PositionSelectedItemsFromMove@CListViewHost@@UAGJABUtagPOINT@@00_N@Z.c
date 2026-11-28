/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z @ 0x69C03060
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z @ 0x69966DC0 (-GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6999A38C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ??1?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@XZ @ 0x6999A3EF (--1-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6999B1A0 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x6999C1B7 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXXZ @ 0x69C03AB8 (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXXZ.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QAEJPAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x69D0C1A9 (-LogGridWorkspaces@IconLayoutEngine@@QAEJPAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 */

void *__thiscall CListViewHost::PositionSelectedItemsFromMove(
        void *ecx0,
        CListViewHost *this,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4,
        const struct tagPOINT *a5,
        bool a6)
{
  void *Items; // esi
  int v7; // ecx
  struct wil::ThreadErrorContext *v9; // [esp+0h] [ebp-124h]
  const char *v10; // [esp+4h] [ebp-120h]
  const struct DiagnosticsInfo *v11; // [esp+8h] [ebp-11Ch]
  _BYTE v12[12]; // [esp+10h] [ebp-114h] BYREF
  _DWORD v13[7]; // [esp+1Ch] [ebp-108h] BYREF
  struct DiagnosticsInfo v14; // [esp+38h] [ebp-ECh] BYREF
  const char *v15; // [esp+40h] [ebp-E4h]
  __int16 v16; // [esp+44h] [ebp-E0h]
  __int16 v17; // [esp+48h] [ebp-DCh] BYREF
  int v18; // [esp+4Ch] [ebp-D8h]
  _DWORD v19[47]; // [esp+50h] [ebp-D4h] BYREF
  unsigned int v20; // [esp+10Ch] [ebp-18h] BYREF
  void *v21[4]; // [esp+110h] [ebp-14h] BYREF
  int v22; // [esp+120h] [ebp-4h]
  int retaddr; // [esp+128h] [ebp+4h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (int)"DesktopIconMoves",
    (int)ecx0);
  v19[0] = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  DesktopIconLayoutTelemetry::DesktopIconMoves::StartActivity((DesktopIconLayoutTelemetry::DesktopIconMoves *)v19);
  v22 = 1;
  v17 = 1;
  v18 = 0;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v17,
    this != (CListViewHost *)68 ? this : 0,
    1);
  v21[0] = 0;
  LOBYTE(v22) = 3;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v21);
  Items = (void *)CListViewHost::GetItems((int)this - 32, 1, 0, (int)&_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v21);
  if ( (int)Items < 0 )
    goto LABEL_7;
  v20 = 0;
  Items = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v21[0] + 12))(
                    *(_DWORD *)(*(_DWORD *)v21[0] + 12),
                    v21[0],
                    &v20);
  if ( (int)Items < 0 )
    goto LABEL_7;
  v13[0] = (char *)this - 68;
  v13[1] = a5;
  v13[2] = a4;
  v13[3] = v21;
  v13[4] = &v20;
  v13[5] = a3;
  v13[6] = v19;
  v14.cost = retaddr;
  v14.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
  v15 = "PositionSelectedItems DPIAware";
  v16 = 758;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
  LOBYTE(v22) = 4;
  Items = lambda_064691d2266029e49aca25a23bd456af_::operator()((int)v13, 0);
  if ( (int)Items < 0 )
    wil::details::ReportFeatureError((int)v12, (int)Items, (wil::details *)0x7E506B, &v14, v9, (unsigned int)v10, v11);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v12);
  if ( (int)Items >= 0
    && (Items = (void *)IconLayoutEngine::LogGridWorkspaces(
                          (CListViewHost *)((char *)this + 44),
                          (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)v19),
        (int)Items >= 0) )
  {
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)v19,
      v7);
    Items = 0;
  }
  else
  {
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      Items,
      (unsigned int)v9,
      v10,
      (int)v11);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v21);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v17);
  v19[0] = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)v19);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((int)v19);
  return Items;
}
