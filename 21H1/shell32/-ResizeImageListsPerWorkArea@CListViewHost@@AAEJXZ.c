/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AAEXI@Z @ 0x6994B9CD (-_SetIconSizeInternal@CListViewHost@@AAEXI@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UAGJXZ @ 0x6994C020 (-OnImageListChanged@CListViewHost@@UAGJXZ.c)
 *     ?OnDPIChanged@CListViewHost@@AAEXXZ @ 0x69C02C79 (-OnDPIChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z @ 0x6992C664 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?SetDefaultImageList@CListViewHost@@AAEJPAU_IMAGELIST@@@Z @ 0x6994C8A3 (-SetDefaultImageList@CListViewHost@@AAEJPAU_IMAGELIST@@@Z.c)
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_a913a98d68d043e3fa923c99cd993230_::operator() @ 0x6999AD1B (_lambda_a913a98d68d043e3fa923c99cd993230_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  void *result; // eax
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  void *v4; // eax
  void *v5; // esi
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, GUID *, struct _IMAGELIST **); // edi
  void *v8; // eax
  void *v9; // eax
  int *v10; // [esp+0h] [ebp-50h]
  struct wil::ThreadErrorContext *v11; // [esp+0h] [ebp-50h]
  int *v12; // [esp+4h] [ebp-4Ch]
  const char *v13; // [esp+4h] [ebp-4Ch]
  const struct DiagnosticsInfo *v14; // [esp+8h] [ebp-48h]
  _BYTE v15[12]; // [esp+10h] [ebp-40h] BYREF
  CListViewHost *v16; // [esp+1Ch] [ebp-34h]
  char v17; // [esp+20h] [ebp-30h]
  struct DiagnosticsInfo v18; // [esp+24h] [ebp-2Ch] BYREF
  const char *v19; // [esp+2Ch] [ebp-24h]
  __int16 v20; // [esp+30h] [ebp-20h]
  CListViewHost *v21; // [esp+34h] [ebp-1Ch]
  int v22; // [esp+38h] [ebp-18h]
  struct _IMAGELIST *v23[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v24; // [esp+4Ch] [ebp-4h]
  int retaddr; // [esp+54h] [ebp+4h]

  result = 0;
  if ( *((_DWORD *)this + 134) )
  {
    *((_BYTE *)this + 608) = 1;
    v16 = this;
    v17 = 1;
    v24 = 0;
    SHComputeDPI(0, v10, v12);
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, (HWND)this, v22);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 134) + 40))(
                   *(_DWORD *)(**((_DWORD **)this + 134) + 40),
                   *((_DWORD *)this + 134),
                   PhysicalIconSizeAdjustedForDPI);
    v5 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        v4,
        (unsigned int)v11,
        v13,
        (int)v14);
LABEL_17:
      *((_BYTE *)this + 608) = 0;
      return v5;
    }
    v23[0] = 0;
    LOBYTE(v24) = 1;
    v6 = *((_DWORD *)this + 134);
    v7 = *(int (__thiscall **)(_DWORD, int, GUID *, struct _IMAGELIST **))(*(_DWORD *)v6 + 56);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
    v8 = (void *)v7(v7, v6, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, v23);
    if ( (int)v8 >= 0 )
    {
      v9 = (void *)CListViewHost::SetDefaultImageList(this, v23[0]);
      v5 = v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          v9,
          (unsigned int)v11,
          v13,
          (int)v14);
        goto LABEL_16;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        v8,
        (unsigned int)v11,
        v13,
        (int)v14);
      v5 = (void *)CListViewHost::SetDefaultImageList(this, 0);
      if ( (int)v5 < 0 )
      {
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          v5,
          (unsigned int)v11,
          v13,
          (int)v14);
        goto LABEL_16;
      }
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v18.cost = retaddr;
      v21 = this;
      v18.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
      v19 = "ResizeImageListsPerWorkArea";
      v20 = 3832;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15);
      LOBYTE(v24) = 2;
      v5 = (void *)lambda_a913a98d68d043e3fa923c99cd993230_::operator()(v11, v13);
      if ( (int)v5 < 0 )
        wil::details::ReportFeatureError((wil::details *)0x7E506B, &v18, v11, (unsigned int)v13, v14);
      wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v15);
      if ( (int)v5 >= 0 )
        goto LABEL_16;
      goto LABEL_13;
    }
    v5 = 0;
LABEL_16:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
    goto LABEL_17;
  }
  return result;
}
