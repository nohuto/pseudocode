/*
 * XREFs of ?_OnCreate@CDefView@@AAEJPAUHWND__@@@Z @ 0x69950FD1
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldSuppressCollection@CDefView@@AAEHXZ @ 0x699120D8 (-_ShouldSuppressCollection@CDefView@@AAEHXZ.c)
 *     ?_GetViewFlags@CDefView@@AAE?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x6992B058 (-_GetViewFlags@CDefView@@AAE-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     _CListViewHost_CreateInstance@16 @ 0x6994BABF (_CListViewHost_CreateInstance@16.c)
 *     ?_UpdateColors@CDefView@@AAEXXZ @ 0x69951242 (-_UpdateColors@CDefView@@AAEXXZ.c)
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 *     ?_UseItemsView@CDefView@@AAEHXZ @ 0x69968D92 (-_UseItemsView@CDefView@@AAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_69e2fdc0efd9ad04d430c02c1b6290c1_::operator() @ 0x699859A2 (_lambda_69e2fdc0efd9ad04d430c02c1b6290c1_--operator().c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998679E (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?SetTileWidth@CDefView@@UAGJH@Z @ 0x69A459C0 (-SetTileWidth@CDefView@@UAGJH@Z.c)
 */

HRESULT __thiscall CDefView::_OnCreate(CDefView *this, HWND a2)
{
  HRESULT Instance; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, char *, char *); // ecx
  int v5; // ecx
  HRESULT v6; // eax
  IUnknown **v7; // esi
  int (*QueryInterface)(CListViewHost *__hidden, HWND, struct IListControlHost *, struct IViewSettings *); // ebx
  int v9; // eax
  IUnknown *v11; // [esp-10h] [ebp-5Ch]
  HINSTANCE v12; // [esp-8h] [ebp-54h]
  struct IListControlHost *v13; // [esp-8h] [ebp-54h]
  struct IViewSettings *v14; // [esp-4h] [ebp-50h]
  struct wil::ThreadErrorContext *v15; // [esp+0h] [ebp-4Ch]
  unsigned int v16; // [esp+4h] [ebp-48h]
  const struct DiagnosticsInfo *v17; // [esp+8h] [ebp-44h]
  _BYTE v18[12]; // [esp+10h] [ebp-3Ch] BYREF
  struct DiagnosticsInfo v19; // [esp+1Ch] [ebp-30h] BYREF
  const char *v20; // [esp+24h] [ebp-28h]
  __int16 v21; // [esp+28h] [ebp-24h]
  CDefView *v22; // [esp+2Ch] [ebp-20h]
  HWND *v23; // [esp+30h] [ebp-1Ch]
  HWND v24; // [esp+34h] [ebp-18h] BYREF
  void *ppvOut; // [esp+38h] [ebp-14h] BYREF
  int v26; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v12 = g_hinst;
  v24 = a2;
  *((_DWORD *)this + 89) = a2;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 91) = LoadAcceleratorsW(v12, (LPCWSTR)1);
  v22 = this;
  v23 = &v24;
  v19.cost = retaddr;
  v19.flags = (ULONG)"shell\\shell32\\defview.cpp";
  v20 = "FileExplorer_DefViewWindowInit";
  v21 = 1394;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(125);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v18);
  v26 = 0;
  if ( (int)lambda_69e2fdc0efd9ad04d430c02c1b6290c1_::operator()() < 0 )
    wil::details::ReportFeatureError((wil::details *)0x9EA665, &v19, v15, v16, v17);
  v26 = -1;
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v18);
  Instance = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 211) + 56))(
               *(_DWORD *)(**((_DWORD **)this + 211) + 56),
               *((_DWORD *)this + 211),
               *((_DWORD *)this + 89));
  if ( Instance >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 211) + 152);
    Instance = v4(v4, *((_DWORD *)this + 211), this != 0 ? (char *)this + 188 : 0, (char *)this + 848);
    if ( (CDefView::_GetViewFlags((IUnknown **)this) & 0x1000) == 0
      && Instance >= 0
      && !CDefView::_ShouldSuppressCollection(this) )
    {
      ppvOut = 0;
      v26 = 1;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 20),
             &IID_IListControlProvider,
             &_GUID_16770868_239c_445b_a01d_f26c7fbbf26c,
             &ppvOut) < 0 )
      {
        if ( (*((_DWORD *)this + 113) & 0x10000000) != 0 || !CDefView::_UseItemsView(this) )
        {
          v7 = (IUnknown **)((char *)this + 780);
        }
        else
        {
          v7 = (IUnknown **)((char *)this + 780);
          Instance = CoCreateInstance(
                       &CLSID_ItemsView,
                       0,
                       1u,
                       &_GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                       (LPVOID *)this + 195);
          if ( Instance >= 0 )
          {
            *((_DWORD *)this + 113) |= 0x20000000u;
LABEL_16:
            if ( *((_DWORD *)this + 196) )
              CDefView::SetTileWidth((CDefView *)((char *)this + 132), *((_DWORD *)this + 196));
            if ( Instance >= 0 )
            {
              IUnknown_SetSite(*v7, (IUnknown *)this);
              v14 = (struct IViewSettings *)*((_DWORD *)this + 211);
              QueryInterface = (int (*)(CListViewHost *__hidden, HWND, struct IListControlHost *, struct IViewSettings *))(*v7)->__vftable[1].QueryInterface;
              v13 = this != 0 ? (CDefView *)((char *)this + 176) : 0;
              v11 = *v7;
              v9 = QueryInterface == CListViewHost::CreateControl
                 ? CListViewHost::CreateControl((CListViewHost *)v11, v24, v13, v14)
                 : ((int (__thiscall *)(int (*)(CListViewHost *__hidden, HWND, struct IListControlHost *, struct IViewSettings *), IUnknown *, HWND, struct IListControlHost *, struct IViewSettings *))QueryInterface)(
                     QueryInterface,
                     v11,
                     v24,
                     v13,
                     v14);
              Instance = v9;
              if ( v9 >= 0 )
              {
                IUnknown_GetWindow(*v7, (HWND *)this + 90);
                CDefView::_UpdateColors(this);
              }
            }
            v26 = 2;
            if ( ppvOut )
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(
                *(_DWORD *)(*(_DWORD *)ppvOut + 8),
                ppvOut);
            return Instance >> 31;
          }
        }
        v6 = CListViewHost_CreateInstance(
               *((struct IShellFolder2 **)this + 77),
               *((struct _ITEMIDLIST_ABSOLUTE **)this + 102),
               v5,
               (void **)v7);
      }
      else
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, GUID *, char *))(*(_DWORD *)ppvOut + 12))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
               ppvOut,
               &_GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (char *)this + 780);
        v7 = (IUnknown **)((char *)this + 780);
      }
      Instance = v6;
      goto LABEL_16;
    }
  }
  return Instance >> 31;
}
