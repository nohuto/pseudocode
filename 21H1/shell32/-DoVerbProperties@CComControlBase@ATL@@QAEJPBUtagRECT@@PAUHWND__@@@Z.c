/*
 * XREFs of ?DoVerbProperties@CComControlBase@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F1B4
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND__@@PBUtagRECT@@@Z @ 0x69C7F000 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND_.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F131 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AtlComQIPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@ABU_GUID@@@Z @ 0x69B4D994 (-AtlComQIPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@ABU_GUID@@@Z.c)
 *     ?GetAmbientLocaleID@CComControlBase@ATL@@QAEJAAK@Z @ 0x69C7F8FC (-GetAmbientLocaleID@CComControlBase@ATL@@QAEJAAK@Z.c)
 */

HRESULT __thiscall ATL::CComControlBase::DoVerbProperties(
        ATL::CComControlBase *this,
        const struct tagRECT *a2,
        HWND hwndOwner)
{
  int v4; // eax
  _DWORD **v5; // ecx
  HRESULT PropertyFrame; // esi
  bool v7; // sf
  LCID v8; // eax
  struct IUnknown *v10; // [esp+0h] [ebp-40h]
  struct IUnknown *v11; // [esp+0h] [ebp-40h]
  const struct _GUID *v12; // [esp+4h] [ebp-3Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-3Ch]
  unsigned int v14; // [esp+10h] [ebp-30h] BYREF
  ULONG cPages; // [esp+14h] [ebp-2Ch] BYREF
  LPCLSID pPageClsID; // [esp+18h] [ebp-28h]
  LPCOLESTR lpszCaption; // [esp+1Ch] [ebp-24h] BYREF
  void *v18; // [esp+20h] [ebp-20h] BYREF
  void *v19; // [esp+24h] [ebp-1Ch] BYREF
  int v20; // [esp+28h] [ebp-18h] BYREF
  LPUNKNOWN ppUnk[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]

  v4 = 0;
  v18 = 0;
  v22 = 1;
  v19 = 0;
  v5 = (_DWORD **)*((_DWORD *)this + 4);
  v20 = 0;
  if ( v5 )
  {
    ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v5)(**v5, v5, &IID_IOleControlSite, &v20);
    v4 = v20;
  }
  LOBYTE(v22) = 2;
  if ( !v4
    || (PropertyFrame = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 36))(*(_DWORD *)(*(_DWORD *)v4 + 36), v4),
        PropertyFrame < 0) )
  {
    ppUnk[0] = 0;
    LOBYTE(v22) = 3;
    (*(void (__thiscall **)(ATL::CComControlBase *, GUID *, LPUNKNOWN *))(*(_DWORD *)this + 4))(
      this,
      &IID_IUnknown,
      ppUnk);
    ATL::AtlComQIPtrAssign(ppUnk[0], (int *)&v18, (struct IUnknown **)&IID_ISpecifyPropertyPages, v10, v12);
    if ( v18 )
    {
      PropertyFrame = (*(int (__thiscall **)(_DWORD, void *, ULONG *))(*(_DWORD *)v18 + 12))(
                        *(_DWORD *)(*(_DWORD *)v18 + 12),
                        v18,
                        &cPages);
      if ( PropertyFrame >= 0 )
      {
        ATL::AtlComQIPtrAssign(ppUnk[0], (int *)&v19, (struct IUnknown **)&IID_IOleObject, v11, v13);
        if ( v19 )
        {
          lpszCaption = 0;
          (*(void (__thiscall **)(_DWORD, void *, int, LPCOLESTR *))(*(_DWORD *)v19 + 64))(
            *(_DWORD *)(*(_DWORD *)v19 + 64),
            v19,
            2,
            &lpszCaption);
          v7 = ATL::CComControlBase::GetAmbientLocaleID(this, &v14) < 0;
          v8 = 1024;
          if ( !v7 )
            v8 = v14;
          PropertyFrame = OleCreatePropertyFrame(
                            hwndOwner,
                            *((_DWORD *)this + 12),
                            *((_DWORD *)this + 11),
                            lpszCaption,
                            1u,
                            ppUnk,
                            cPages,
                            pPageClsID,
                            v8,
                            0,
                            0);
          CoTaskMemFree((LPVOID)lpszCaption);
        }
        else
        {
          PropertyFrame = 262529;
        }
        CoTaskMemFree(pPageClsID);
      }
    }
    else
    {
      PropertyFrame = 262529;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppUnk);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v20);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v18);
  return PropertyFrame;
}
