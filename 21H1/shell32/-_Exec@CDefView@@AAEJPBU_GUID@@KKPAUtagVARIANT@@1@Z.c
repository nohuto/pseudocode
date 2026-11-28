/*
 * XREFs of ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B
 * Callers:
 *     ?Exec@CDefView@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947AE0 (-Exec@CDefView@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UAGKXZ @ 0x698B57D0 (-Release@CFolderTypeDescription@@UAGKXZ.c)
 *     ?GetTheme@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x698B5A80 (-GetTheme@CFolderTypeDescription@@UAGJPAPAG@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?_StopCollection@CDefView@@AAEXXZ @ 0x698FFC94 (-_StopCollection@CDefView@@AAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?GIT_CancelProgressUI@@YGJK@Z @ 0x69902CFB (-GIT_CancelProgressUI@@YGJK@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996547A (-_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetShellFolderTypeFromRegistry@@YGJPAUIShellFolder@@PAU_GUID@@@Z @ 0x69A3FD11 (-GetShellFolderTypeFromRegistry@@YGJPAUIShellFolder@@PAU_GUID@@@Z.c)
 */

int __thiscall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _ITEMIDLIST_ABSOLUTE **a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v7; // esi
  IUnknown **v8; // edx
  int (__stdcall *v9)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  int v10; // eax
  int ShellFolderTypeFromRegistry; // edx
  OLECHAR *v12; // ecx
  int v13; // esi
  OLECHAR v14; // ax
  int (__stdcall *v15)(CFolderTypeDescription *, unsigned __int16 **); // esi
  int Theme; // eax
  signed __int32 (__stdcall *v17)(CFolderTypeDescription *); // esi
  BSTR v18; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  IUnknown **v23; // ecx
  int (__stdcall *v24)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  IUnknown **v26; // ecx
  int (__stdcall *v27)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  const struct _GUID *v28; // [esp+0h] [ebp-70h]
  struct _GUID *v29; // [esp+0h] [ebp-70h]
  unsigned int v30; // [esp+0h] [ebp-70h]
  const struct _GUID *v31; // [esp+0h] [ebp-70h]
  const struct _GUID *v32; // [esp+4h] [ebp-6Ch]
  struct _GUID *v33; // [esp+4h] [ebp-6Ch]
  const unsigned __int16 *v34; // [esp+4h] [ebp-6Ch]
  void **v35; // [esp+4h] [ebp-6Ch]
  int v36; // [esp+10h] [ebp-60h] BYREF
  LPVOID pv; // [esp+14h] [ebp-5Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-58h] BYREF
  struct _GUID v39; // [esp+1Ch] [ebp-54h] BYREF
  OLECHAR psz[32]; // [esp+2Ch] [ebp-44h] BYREF
  int v41; // [esp+6Ch] [ebp-4h]

  v7 = -2147221244;
  v36 = (int)a6;
  if ( !a2 )
  {
    if ( a3 == 22 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (int)this,
          (const EVENT_DESCRIPTOR *)Shell32_DefView_ExecRefresh_Start,
          (int)this,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v39);
      CDefView::_RefreshView(this, 8);
      v7 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v20,
          (const EVENT_DESCRIPTOR *)Shell32_DefView_ExecRefresh_Stop,
          v20,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v39);
    }
    else if ( a3 == 23 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (int)this,
          (const EVENT_DESCRIPTOR *)Shell32_DefView_ExecStop_Start,
          (int)this,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v39);
      v21 = *((_DWORD *)this + 197);
      *((_DWORD *)this + 207) = 1;
      if ( v21 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v21 + 20))(*(_DWORD *)(*(_DWORD *)v21 + 20), v21);
      v22 = *((_DWORD *)this + 195);
      if ( v22 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v22 + 200))(
          *(_DWORD *)(*(_DWORD *)v22 + 200),
          *((_DWORD *)this + 195));
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI();
      v23 = (IUnknown **)*((_DWORD *)this + 122);
      if ( v23 )
      {
        v24 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v23)[3].__vftable;
        if ( v24 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v23, 0x67u, 0, 0);
        else
          ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, _DWORD))v24)(
            v24,
            v23,
            103,
            0,
            0);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (int)v23,
          (const EVENT_DESCRIPTOR *)Shell32_DefView_ExecStop_Stop,
          (int)v23,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v39);
      return 0;
    }
    return v7;
  }
  if ( !IsEqualGUID(v28, v32) )
  {
    if ( IsEqualGUID(v29, v33) )
    {
      switch ( a3 )
      {
        case 0x68u:
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 19),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
                 &ppvOut) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *, bool))(*(_DWORD *)ppvOut + 32))(
              *(_DWORD *)(*(_DWORD *)ppvOut + 32),
              ppvOut,
              *((_DWORD *)this + 115) != 0);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
          }
          return 0;
        case 9u:
          return (*((_DWORD *)this + 113) & 0x4000) == 0;
        case 0x7Du:
          if ( *((_DWORD *)this + 197) && (int)RtlQueryResourcePolicy(0, 0, &ppvOut, 4) >= 0 && (int)ppvOut <= 10 )
          {
            pv = 0;
            v41 = 0;
            if ( IUnknown_QueryObject(
                   (const struct _GUID *)OID_ImageManager,
                   *((CDefView **)this + 197),
                   (struct IUnknown *)&_GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                   (struct _GUID *)&pv,
                   v31,
                   v35) >= 0 )
              (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 28))(*(_DWORD *)(*(_DWORD *)pv + 28), pv);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pv);
          }
          return 0;
      }
    }
    else if ( IsEqualGUID(v31, (const struct _GUID *)v35) && a3 == 41 && a6 )
    {
      v36 = -1;
      v26 = (IUnknown **)*((_DWORD *)this + 122);
      if ( v26 )
      {
        v27 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v26)[3].__vftable;
        if ( v27 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v26, 0x3Bu, a4, (struct _GUID *)&v36);
        else
          ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, int *))v27)(
            v27,
            v26,
            59,
            a4,
            &v36);
      }
      a6->vt = 3;
      v7 = 0;
      a6->lVal = v36;
    }
    return v7;
  }
  if ( !a3 )
    return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 211) + 136))(
             *(_DWORD *)(**((_DWORD **)this + 211) + 136),
             *((_DWORD *)this + 211));
  if ( a3 == 1 )
    return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 211) + 140))(
             *(_DWORD *)(**((_DWORD **)this + 211) + 140),
             *((_DWORD *)this + 211));
  if ( a3 != 2 )
    return v7;
  *(_QWORD *)&a6->vt = 0LL;
  a6->llVal = 0LL;
  if ( !*((_DWORD *)this + 60) )
    return 0;
  *(_WORD *)v36 = 8;
  v8 = (IUnknown **)*((_DWORD *)this + 122);
  if ( v8 )
  {
    v9 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v8)[3].__vftable;
    if ( v9 == CBaseShellFolderViewCB::MessageSFVCB )
      v10 = CBaseShellFolderViewCB::MessageSFVCB(v8, 0x5Eu, 0, &v39);
    else
      v10 = ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, struct _GUID *))v9)(
              v9,
              v8,
              94,
              0,
              &v39);
    ShellFolderTypeFromRegistry = v10;
  }
  else
  {
    ShellFolderTypeFromRegistry = -2147467263;
  }
  if ( ShellFolderTypeFromRegistry < 0 && a4 )
    ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry((struct IShellFolder *)v29, v33);
  v12 = psz;
  v13 = 25;
  do
  {
    if ( v13 == -2147483621 )
      break;
    v14 = *(OLECHAR *)((char *)v12 + (char *)L"Default" - (char *)psz);
    if ( !v14 )
      break;
    *v12++ = v14;
    --v13;
  }
  while ( v13 );
  if ( !v13 )
    --v12;
  *v12 = 0;
  if ( ShellFolderTypeFromRegistry >= 0
    && _GetOrCreateFolderTypeDescription(&ppvOut, &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v39, v29, (void **)v33) >= 0 )
  {
    v15 = *(int (__stdcall **)(CFolderTypeDescription *, unsigned __int16 **))(*(_DWORD *)ppvOut + 32);
    if ( v15 == CFolderTypeDescription::GetTheme )
      Theme = CFolderTypeDescription::GetTheme((CFolderTypeDescription *)ppvOut, (unsigned __int16 **)&pv);
    else
      Theme = ((int (__thiscall *)(int (__stdcall *)(CFolderTypeDescription *, unsigned __int16 **), void *, LPVOID *))v15)(
                v15,
                ppvOut,
                &pv);
    if ( Theme >= 0 )
    {
      StringCchCopyW(25, (char *)psz, (unsigned __int16 *)pv, v30, v34);
      CoTaskMemFree(pv);
    }
    v17 = *(signed __int32 (__stdcall **)(CFolderTypeDescription *))(*(_DWORD *)ppvOut + 8);
    if ( v17 == CFolderTypeDescription::Release )
      CFolderTypeDescription::Release((CFolderTypeDescription *)ppvOut);
    else
      ((void (__thiscall *)(_DWORD, void *))v17)(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  v18 = SysAllocString(psz);
  *(_DWORD *)(v36 + 8) = v18;
  if ( v18 )
    return 0;
  return -2147024882;
}
