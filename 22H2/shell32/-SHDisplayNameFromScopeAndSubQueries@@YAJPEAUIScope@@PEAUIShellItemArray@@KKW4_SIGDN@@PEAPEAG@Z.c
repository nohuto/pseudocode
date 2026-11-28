/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180210ED8
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x18020A674 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x18026E080 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BEAA0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x180205EF0 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180211690 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x180217108 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x18021C374 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        struct IScope *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        __int64 a4,
        enum _SIGDN a5,
        unsigned __int16 **a6)
{
  __int64 v8; // rcx
  int appended; // edi
  HDPA v10; // rbx
  unsigned __int64 v11; // r13
  WCHAR *v12; // r12
  unsigned int v13; // esi
  struct IUnknown *v14; // rdx
  unsigned int i; // esi
  enum _SIGDN v16; // edx
  int v17; // esi
  int v18; // r14d
  int v19; // eax
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v21; // rdx
  HRESULT v22; // eax
  unsigned int v24; // [rsp+28h] [rbp-81h]
  HDPA hdpa; // [rsp+40h] [rbp-69h] BYREF
  LPCWSTR psz; // [rsp+48h] [rbp-61h] BYREF
  int v27; // [rsp+50h] [rbp-59h]
  unsigned __int16 *v28; // [rsp+58h] [rbp-51h] BYREF
  LPWSTR *ppwsz; // [rsp+60h] [rbp-49h]
  struct _tagpropertykey v30; // [rsp+70h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-19h] BYREF
  struct IScopeItem *v32; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 *v33; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp-1h] BYREF
  unsigned int v35; // [rsp+ACh] [rbp+3h] BYREF

  ppwsz = a6;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    v11 = 260LL;
    appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, &psz);
    v10 = hdpa;
    if ( appended >= 0 )
    {
      v27 = 0;
      v12 = (WCHAR *)psz;
      v28 = (unsigned __int16 *)psz;
      psz = (LPCWSTR)260;
      if ( a2
        && (appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                         a2,
                         &v35),
            v13 = 0,
            v35) )
      {
        while ( appended >= 0 )
        {
          appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IScopeItem **))a2->lpVtbl->GetItemAt)(
                       a2,
                       v13,
                       &v32);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, __int64, LPVOID *))(*(_QWORD *)v32 + 40LL))(
                         v32,
                         2147844096LL,
                         &pv);
            if ( appended >= 0 )
            {
              v34 = 4;
              if ( (int)SHMapUrlToZone((const unsigned __int16 *)pv, v14, 1u, &v34) >= 0 && !v34 )
              {
                CoTaskMemFree(pv);
                appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v32 + 40LL))(
                             v32,
                             0LL,
                             &pv);
              }
              if ( appended >= 0 )
              {
                appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                             &hdpa,
                             pv,
                             0LL);
                if ( appended < 0 )
                  CoTaskMemFree(pv);
              }
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v32 + 16LL))(v32);
          }
          if ( ++v13 >= v35 )
            goto LABEL_17;
        }
      }
      else
      {
LABEL_17:
        if ( appended >= 0 )
        {
          if ( a1 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScope *, _QWORD, GUID *, LPVOID *))(*(_QWORD *)a1 + 64LL))(
                         a1,
                         0LL,
                         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                         &pv);
            if ( appended >= 0 )
            {
              appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v35);
              for ( i = 0; appended >= 0; ++i )
              {
                if ( i >= v35 )
                  break;
                appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                             pv,
                             i,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &v32);
                if ( appended >= 0 )
                {
                  appended = (*(__int64 (__fastcall **)(struct IScopeItem *, unsigned int *))(*(_QWORD *)v32 + 32LL))(
                               v32,
                               &v34);
                  if ( appended >= 0 && v34 == 1 )
                  {
                    memset(&v30, 0, sizeof(v30));
                    appended = _GetScopeItemName(v32, v16, &v30, &v33);
                    if ( appended >= 0 )
                    {
                      appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                                   &hdpa,
                                   v33,
                                   0LL);
                      if ( appended < 0 )
                        CoTaskMemFree(v33);
                    }
                  }
                  (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v32 + 16LL))(v32);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v17 = 0;
      v18 = v27;
      while ( 1 )
      {
        v19 = v10 ? *(_DWORD *)v10 : 0;
        if ( v17 >= v19 )
          break;
        Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v10, v17);
        appended = _AppendNext(Ptr, v21, v28, v11, v18, v24, &v28, (unsigned __int64 *)&psz);
        if ( appended >= 0 )
          v18 = 1;
        ++v17;
        v11 = (unsigned __int64)psz;
      }
      if ( appended == -2147024774 )
        appended = 1;
      if ( appended >= 0 )
      {
        v22 = SHStrDupW(v12, ppwsz);
        if ( v22 < 0 )
          appended = v22;
      }
      LocalFree(v12);
    }
    if ( v10 )
    {
      g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      v10 = 0LL;
    }
  }
  else
  {
    appended = -2147024882;
    v10 = hdpa;
  }
  if ( v10 )
  {
    g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}
