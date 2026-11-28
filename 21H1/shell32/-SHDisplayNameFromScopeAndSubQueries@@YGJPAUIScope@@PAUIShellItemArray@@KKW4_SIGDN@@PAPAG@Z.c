/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z @ 0x69A446E7
 * Callers:
 *     ?GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z @ 0x69A3F97E (-GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UAGJPAUIUnknown@@@Z @ 0x69A8B4D0 (-OnInvoke@CTryHarderItemCustom@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 *     ?_AppendNext@@YGJPBG0PAGIHKPAPAGPAI@Z @ 0x69A49186 (-_AppendNext@@YGJPBG0PAGIHKPAPAGPAI@Z.c)
 *     ?_GetScopeItemName@@YGJPAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PAPAG@Z @ 0x69A4D11D (-_GetScopeItemName@@YGJPAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PAPAG@Z.c)
 */

int __userpurge SHDisplayNameFromScopeAndSubQueries@<eax>(
        void *a1@<edx>,
        void *a2@<ecx>,
        struct IScope *a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        LPWSTR *a6,
        enum _SIGDN a7,
        unsigned __int16 **a8)
{
  void *v9; // esi
  int v10; // ecx
  struct _DPA *v11; // eax
  int appended; // edi
  int v13; // eax
  int v14; // ebx
  unsigned int i; // ebx
  HDPA v16; // esi
  int j; // ebx
  int v18; // eax
  HRESULT v19; // eax
  _BYTE v21[28]; // [esp-18h] [ebp-70h] BYREF
  unsigned __int16 **v22; // [esp+4h] [ebp-54h]
  LPWSTR *ppwsz; // [esp+14h] [ebp-44h]
  UINT cchMax; // [esp+18h] [ebp-40h]
  unsigned int v25; // [esp+1Ch] [ebp-3Ch] BYREF
  unsigned __int16 *v26; // [esp+20h] [ebp-38h]
  unsigned int v27; // [esp+24h] [ebp-34h] BYREF
  unsigned __int16 *v28; // [esp+28h] [ebp-30h]
  LPCWSTR psz; // [esp+2Ch] [ebp-2Ch] BYREF
  HDPA hdpa; // [esp+30h] [ebp-28h] BYREF
  LPVOID p; // [esp+34h] [ebp-24h] BYREF
  LPVOID pv; // [esp+38h] [ebp-20h] BYREF
  void *v33; // [esp+3Ch] [ebp-1Ch] BYREF
  void *v34; // [esp+40h] [ebp-18h] BYREF
  void *v35[5]; // [esp+44h] [ebp-14h] BYREF

  v34 = a1;
  v9 = a2;
  v33 = a2;
  hdpa = 0;
  ppwsz = a6;
  v35[4] = 0;
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&hdpa, 5) )
  {
    v11 = hdpa;
    appended = -2147024882;
    goto LABEL_46;
  }
  cchMax = 260;
  appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64, 0x104u, &psz);
  if ( appended >= 0 )
  {
    v28 = 0;
    v26 = (unsigned __int16 *)psz;
    v27 = (unsigned int)psz;
    v25 = 260;
    if ( a1 )
    {
      v13 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)a1 + 28))(
              *(_DWORD *)(*(_DWORD *)a1 + 28),
              a1,
              &p);
      v14 = 0;
      appended = v13;
      if ( p )
      {
        while ( appended >= 0 )
        {
          appended = (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v34 + 32))(
                       *(_DWORD *)(*(_DWORD *)v34 + 32),
                       v34,
                       v14,
                       v35);
          if ( appended >= 0 )
          {
            appended = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)v35[0] + 20))(
                         *(_DWORD *)(*(_DWORD *)v35[0] + 20),
                         v35[0],
                         0,
                         &pv);
            if ( appended >= 0 )
            {
              appended = CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
                           &hdpa,
                           pv,
                           0);
              if ( appended < 0 )
                CoTaskMemFree(pv);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35[0] + 8))(*(_DWORD *)(*(_DWORD *)v35[0] + 8), v35[0]);
          }
          if ( ++v14 >= (unsigned int)p )
            goto LABEL_13;
        }
        goto LABEL_29;
      }
LABEL_13:
      v9 = v33;
    }
    if ( appended >= 0 )
    {
      if ( v9 )
      {
        appended = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, LPVOID *))(*(_DWORD *)v9 + 32))(
                     *(_DWORD *)(*(_DWORD *)v9 + 32),
                     v33,
                     0,
                     &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     &pv);
        if ( appended >= 0 )
        {
          appended = (*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)pv + 12))(
                       *(_DWORD *)(*(_DWORD *)pv + 12),
                       pv,
                       &v34);
          for ( i = 0; appended >= 0 && i < (unsigned int)v34; ++i )
          {
            appended = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, GUID *, void **))(*(_DWORD *)pv + 16))(
                         *(_DWORD *)(*(_DWORD *)pv + 16),
                         pv,
                         i,
                         &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v33);
            if ( appended >= 0 )
            {
              appended = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v33 + 16))(
                           *(_DWORD *)(*(_DWORD *)v33 + 16),
                           v33,
                           v35);
              if ( appended >= 0 && v35[0] == (void *)1 )
              {
                *(_DWORD *)&v21[20] = &p;
                qmemcpy(v21, &PKEY_Null, 0x14u);
                appended = _GetScopeItemName(
                             *(struct IScopeItem **)v21,
                             *(enum _SIGDN *)&v21[4],
                             *(struct _tagpropertykey *)&v21[8],
                             v22);
                if ( appended >= 0 )
                {
                  appended = CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
                               &hdpa,
                               p,
                               0);
                  if ( appended < 0 )
                    CoTaskMemFree(p);
                }
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
            }
          }
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
        }
      }
    }
LABEL_29:
    v16 = hdpa;
    for ( j = 0; ; ++j )
    {
      v18 = v16 ? *(_DWORD *)v16 : 0;
      if ( j >= v18 )
        break;
      *(_DWORD *)&v21[20] = j;
      g_pfn_DPA_GetPtr(v16, *(INT_PTR *)&v21[20]);
      appended = _AppendNext(
                   v26,
                   cchMax,
                   v28,
                   (unsigned int)&v27,
                   (int)&v27,
                   (unsigned int)&v25,
                   *(unsigned __int16 ***)&v21[24],
                   (unsigned int *)v22);
      if ( appended >= 0 )
        v28 = (unsigned __int16 *)1;
      v26 = (unsigned __int16 *)v27;
      cchMax = v25;
    }
    if ( appended == -2147024774 )
      appended = 1;
    if ( appended >= 0 )
    {
      v19 = SHStrDupW(psz, ppwsz);
      if ( v19 < 0 )
        appended = v19;
    }
    LocalFree((HLOCAL)psz);
    goto LABEL_44;
  }
  v16 = hdpa;
LABEL_44:
  if ( !v16 )
    return appended;
  DPA_DestroyCallback(v16, DPA_ILFreeCB<void>, 0);
  v11 = 0;
LABEL_46:
  if ( v11 )
  {
    DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
    DPA_Destroy(0);
  }
  return appended;
}
