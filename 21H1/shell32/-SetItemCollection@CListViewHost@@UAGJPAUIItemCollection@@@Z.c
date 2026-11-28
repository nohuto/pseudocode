/*
 * XREFs of ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AAEXXZ @ 0x69949770 (-_ClearVisibleItemCache@CListViewHost@@AAEXXZ.c)
 *     _WrapSinkAndAdviseCollection@16 @ 0x6994B6D8 (_WrapSinkAndAdviseCollection@16.c)
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AAEXXZ @ 0x6994B92A (-_ReleaseCurrentCollection@CListViewHost@@AAEXXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AAEXXZ @ 0x6994B971 (-_ClearGroupsFromListView@CListViewHost@@AAEXXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UAGJXZ @ 0x6994C020 (-OnImageListChanged@CListViewHost@@UAGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Start@$$V@InitialIconPositioning@DesktopIconLayoutTelemetry@@SG?AV01@XZ @ 0x6999A36B (--$Start@$$V@InitialIconPositioning@DesktopIconLayoutTelemetry@@SG-AV01@XZ.c)
 *     ??1InitialIconPositioning@DesktopIconLayoutTelemetry@@QAE@XZ @ 0x6999A45C (--1InitialIconPositioning@DesktopIconLayoutTelemetry@@QAE@XZ.c)
 *     _lambda_8fa9dd2a789f02a73120114707fe07b0_::operator() @ 0x6999A9F2 (_lambda_8fa9dd2a789f02a73120114707fe07b0_--operator().c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEX_N@Z @ 0x6999C26D (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEX_N@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AAEHPAVCListViewHost@@@Z @ 0x69C5B83F (-_SyncOrder@CLegacyViewState@@AAEHPAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AAEHPAVCListViewHost@@@Z @ 0x69C5B935 (-_SyncPositions@CLegacyViewState@@AAEHPAVCListViewHost@@@Z.c)
 */

int __stdcall CListViewHost::SetItemCollection(CListViewHost *this, struct IItemCollection *a2)
{
  int v2; // ebx
  int v3; // ecx
  CListViewHost *v4; // esi
  void *v5; // eax
  int v6; // eax
  int v7; // ebx
  CLegacyViewState *v8; // ecx
  void *v9; // eax
  int v10; // ecx
  struct CListViewHost *v12; // [esp-4h] [ebp-11Ch]
  struct wil::ThreadErrorContext *v13; // [esp+0h] [ebp-118h]
  const char *v14; // [esp+4h] [ebp-114h]
  const struct DiagnosticsInfo *v15; // [esp+8h] [ebp-110h]
  _BYTE v16[12]; // [esp+10h] [ebp-108h] BYREF
  struct DiagnosticsInfo v17; // [esp+1Ch] [ebp-FCh] BYREF
  const char *v18; // [esp+24h] [ebp-F4h]
  __int16 v19; // [esp+28h] [ebp-F0h]
  _DWORD v20[2]; // [esp+2Ch] [ebp-ECh] BYREF
  __int16 v21; // [esp+34h] [ebp-E4h] BYREF
  int v22; // [esp+38h] [ebp-E0h]
  IUnknown *punk; // [esp+3Ch] [ebp-DCh]
  _BYTE v24[188]; // [esp+40h] [ebp-D8h] BYREF
  int v25; // [esp+FCh] [ebp-1Ch] BYREF
  unsigned int v26; // [esp+100h] [ebp-18h] BYREF
  bool v27[16]; // [esp+104h] [ebp-14h] BYREF
  int v28; // [esp+114h] [ebp-4h]
  int retaddr; // [esp+11Ch] [ebp+4h]

  punk = (IUnknown *)a2;
  v2 = (*(int (__thiscall **)(_DWORD, struct IItemCollection *, unsigned int *))(*(_DWORD *)a2 + 24))(
         *(_DWORD *)(*(_DWORD *)a2 + 24),
         a2,
         &v26);
  if ( v2 >= 0 && (*((_DWORD *)this + 122) != v26 || !SHIsSameObject(*((_DWORD ***)this + 123), punk)) )
  {
    v3 = *((_DWORD *)this + 119);
    *((_DWORD *)this + 120) = 0;
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v3 + 64))(
      *(_DWORD *)(*(_DWORD *)v3 + 64),
      v3,
      0,
      0);
    v4 = (CListViewHost *)((char *)this - 36);
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 36));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 36));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 36));
    IUnknown_Set((IUnknown **)this + 123, punk);
    *((_DWORD *)this + 122) = v26;
    v5 = (void *)CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 36));
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        v5,
        (unsigned int)v13,
        v14,
        (int)v15);
    v6 = *((_DWORD *)this + 116);
    v21 = 1;
    v22 = 0;
    *(_DWORD *)(v6 + 32) = 0;
    v28 = 0;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v21,
      this != (CListViewHost *)36 ? (CListViewHost *)((char *)this + 32) : 0,
      1);
    v28 = 1;
    if ( (*((_BYTE *)this + 576) & 0x20) != 0 )
    {
      DesktopIconLayoutTelemetry::InitialIconPositioning::Start<>((DesktopIconLayoutTelemetry::InitialIconPositioning *)v24);
      v27[0] = 0;
      v20[1] = v27;
      v17.cost = retaddr;
      v20[0] = (char *)this - 36;
      v17.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
      v18 = "SetCollection";
      v19 = 6115;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
      LOBYTE(v28) = 3;
      v7 = lambda_8fa9dd2a789f02a73120114707fe07b0_::operator()(v20);
      if ( v7 < 0 )
        wil::details::ReportFeatureError((wil::details *)0x31C5E6, &v17, v13, (unsigned int)v14, v15);
      LOBYTE(v28) = 2;
      wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v16);
      if ( !v27[0] || v7 < 0 )
      {
        v8 = (CListViewHost *)((char *)this + 64);
        v12 = (CListViewHost *)((char *)this - 36);
        if ( *((_DWORD *)this + 17) )
          CLegacyViewState::_SyncOrder(v8, v12);
        else
          CLegacyViewState::_SyncPositions(v8, v12);
      }
      v9 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, char *))punk->__vftable[2].QueryInterface)(
                     punk->__vftable[2].QueryInterface,
                     punk,
                     (char *)this + 488);
      v2 = (int)v9;
      if ( (int)v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          v9,
          (unsigned int)v13,
          v14,
          (int)v15);
      DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        (DesktopIconLayoutTelemetry::InitialIconPositioning *)v24,
        v27[0]);
      LOBYTE(v28) = 1;
      DesktopIconLayoutTelemetry::InitialIconPositioning::~InitialIconPositioning((DesktopIconLayoutTelemetry::InitialIconPositioning *)v24);
      v4 = (CListViewHost *)((char *)this - 36);
    }
    if ( v2 < 0
      || (v2 = WrapSinkAndAdviseCollection(*((HWND *)this + 111), (int)this + 496), v2 < 0)
      || (v2 = CListViewHost::_PrimeCollection(v4), v2 < 0) )
    {
      CListViewHost::_ReleaseCurrentCollection(v4);
    }
    else
    {
      v25 = 0;
      LOBYTE(v28) = 4;
      v10 = *((_DWORD *)this + 125);
      if ( v10
        && (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v10 + 56))(
             *(_DWORD *)(*(_DWORD *)v10 + 56),
             v10,
             &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             &v25) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 28));
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v25);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v21);
  }
  return v2;
}
