/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x69C058FF
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_4b76548156a40f055da4e4081d0bb489_::operator() @ 0x6999A88C (_lambda_4b76548156a40f055da4e4081d0bb489_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

int __thiscall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  int v3; // esi
  int v4; // esi
  void *v5; // eax
  int v6; // eax
  struct wil::ThreadErrorContext *v8; // [esp+0h] [ebp-4Ch]
  unsigned int v9; // [esp+4h] [ebp-48h]
  const struct DiagnosticsInfo *v10; // [esp+8h] [ebp-44h]
  _BYTE v11[12]; // [esp+10h] [ebp-3Ch] BYREF
  struct DiagnosticsInfo v12; // [esp+1Ch] [ebp-30h] BYREF
  const char *v13; // [esp+24h] [ebp-28h]
  __int16 v14; // [esp+28h] [ebp-24h]
  CListViewHost *v15; // [esp+2Ch] [ebp-20h] BYREF
  struct IItem *v16; // [esp+30h] [ebp-1Ch] BYREF
  struct IListControlHost *v17[5]; // [esp+34h] [ebp-18h] BYREF
  int v18; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v3 = 0;
  v16 = 0;
  v15 = 0;
  v18 = 0;
  if ( CListViewHost::_GetItem(this, a2->hdr.code, &v16) >= 0 )
  {
    v4 = *((_DWORD *)this + 125);
    IUnknown_Set((IUnknown **)(v4 + 24), 0);
    *(_DWORD *)(v4 + 28) = -1;
    v17[0] = 0;
    LOBYTE(v18) = 1;
    if ( CListViewHost::_GetHost(this, v17) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, struct IListControlHost *))(*(_DWORD *)v17[0] + 112))(
        *(_DWORD *)(*(_DWORD *)v17[0] + 112),
        v17[0]);
      if ( (*(int (__thiscall **)(_DWORD, struct IListControlHost *, struct IItem *, int, _DWORD))(*(_DWORD *)v17[0] + 52))(
             *(_DWORD *)(*(_DWORD *)v17[0] + 52),
             v17[0],
             v16,
             a2->item.iSubItem,
             0) >= 0 )
      {
        v3 = 1;
        SetFocus(*((HWND *)this + 120));
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          v12.cost = retaddr;
          v15 = this;
          v12.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
          v13 = "EndLabelEdit";
          v14 = 2534;
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
          LOBYTE(v18) = 2;
          v5 = lambda_4b76548156a40f055da4e4081d0bb489_::operator()(&v15);
          if ( (int)v5 < 0 )
            wil::details::ReportFeatureError((int)v11, (int)v5, (wil::details *)0x31C5E6, &v12, v8, v9, v10);
          wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
        }
        goto LABEL_10;
      }
      v6 = *((_DWORD *)this + 128);
      v15 = 0;
      (*(void (__thiscall **)(_DWORD, int, UINT, int, int, _DWORD))(*(_DWORD *)v6 + 220))(
        *(_DWORD *)(*(_DWORD *)v6 + 220),
        v6,
        a2->hdr.code,
        a2->item.iGroupId,
        a2->item.iSubItem,
        0);
    }
    v3 = (int)v15;
LABEL_10:
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v17);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
  return v3;
}
