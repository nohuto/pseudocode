/*
 * XREFs of ?ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z @ 0x69AE1052
 * Callers:
 *     ?_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE3580 (-_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QAEHH@Z @ 0x698A53B7 (-Create@-$CDSA_Base@K@@QAEHH@Z.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     ?ViewModeFromLogicalViewMode@@YG?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x69951EEE (-ViewModeFromLogicalViewMode@@YG-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?TopViewDescription_GetGroupByProperty@@YGJPAUITopViewDescription@@PAUIShellItem@@PAU_tagpropertykey@@PAH@Z @ 0x69A5AFFE (-TopViewDescription_GetGroupByProperty@@YGJPAUITopViewDescription@@PAUIShellItem@@PAU_tagpropert.c)
 *     ?ColumnCharacterWidth@@YGIPAUIFolderView2@@@Z @ 0x69AE1759 (-ColumnCharacterWidth@@YGIPAUIFolderView2@@@Z.c)
 */

int __fastcall ApplyFolderViewSettingsToView(int *a1, int (__thiscall ***a2)(_DWORD, _DWORD, GUID *, IUnknown **))
{
  int (__thiscall *v2)(_DWORD, _DWORD, GUID *, IUnknown **); // esi
  int v4; // edi
  int v5; // eax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // esi
  int v7; // eax
  int v8; // edx
  int appended; // ebx
  void *v10; // edi
  struct _DSA *v11; // edi
  unsigned int v12; // edx
  int v13; // ecx
  struct _DSA *v14; // esi
  int v15; // ebx
  PVOID ItemPtr; // eax
  int j; // eax
  int v18; // ecx
  _DWORD *v19; // eax
  int v20; // ebx
  void (__thiscall *v21)(_DWORD, void *, PVOID, _DWORD *); // ebx
  PVOID v22; // eax
  size_t v24; // [esp-4h] [ebp-114h]
  int *v25; // [esp+4h] [ebp-10Ch]
  int v26; // [esp+10h] [ebp-100h]
  int v27; // [esp+10h] [ebp-100h]
  HDSA v28; // [esp+14h] [ebp-FCh] BYREF
  IUnknown *punk; // [esp+18h] [ebp-F8h] BYREF
  void *v30; // [esp+1Ch] [ebp-F4h] BYREF
  _DWORD v31[22]; // [esp+20h] [ebp-F0h] BYREF
  unsigned int v32[25]; // [esp+78h] [ebp-98h] BYREF
  unsigned int v33[5]; // [esp+DCh] [ebp-34h] BYREF
  unsigned int v34; // [esp+F0h] [ebp-20h] BYREF
  unsigned int v35; // [esp+F4h] [ebp-1Ch] BYREF
  void *v36; // [esp+F8h] [ebp-18h] BYREF
  HDSA hdsa; // [esp+FCh] [ebp-14h] BYREF
  int i; // [esp+100h] [ebp-10h] BYREF
  unsigned int pitem; // [esp+104h] [ebp-Ch] BYREF
  void *ppv; // [esp+108h] [ebp-8h] BYREF

  v2 = **a2;
  v36 = a1;
  v4 = v2(v2, a2, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &punk);
  if ( v4 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(*a1 + 20))(*(_DWORD *)(*a1 + 20), a1, &v34) >= 0 )
    {
      v5 = *a1;
      ppv = (void *)-1;
      (*(void (__thiscall **)(_DWORD, int *, void **))(v5 + 24))(*(_DWORD *)(v5 + 24), a1, &ppv);
      Release = punk->__vftable[11].Release;
      v7 = ViewModeFromLogicalViewMode((char *)v34);
      v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), int, int, void *))Release)(Release, v8, v7, ppv);
    }
    if ( v4 >= 0 )
    {
      hdsa = 0;
      qmemcpy(v33, &PKEY_Null, sizeof(v33));
      if ( SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        TopViewDescription_GetGroupByProperty(
          (int)ppv,
          (int)a1,
          (struct ITopViewDescription *)v33,
          (struct IShellItem *)&hdsa,
          (struct _tagpropertykey *)HIDWORD(v24),
          v25);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      appended = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int *, HDSA))punk->__vftable[5].Release)(
                   punk->__vftable[5].Release,
                   punk,
                   v33,
                   hdsa);
      if ( appended >= 0 )
      {
        qmemcpy(v33, &PKEY_Null, sizeof(v33));
        v10 = v36;
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v36 + 76))(
          *(_DWORD *)(*(_DWORD *)v36 + 76),
          v36,
          v33);
        if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
               punk->QueryInterface,
               punk,
               &_GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
               &ppv) >= 0 )
        {
          appended = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 20))(
                       *(_DWORD *)(*(_DWORD *)ppv + 20),
                       ppv,
                       v33);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        if ( appended >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, void **))(*(_DWORD *)v10 + 32))(
                 *(_DWORD *)(*(_DWORD *)v10 + 32),
                 v10,
                 v32,
                 4,
                 &ppv) >= 0
            && ppv )
          {
            appended = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *, void *))punk->__vftable[9].QueryInterface)(
                         punk->__vftable[9].QueryInterface,
                         punk,
                         v32,
                         ppv);
          }
          if ( appended >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v10 + 12))(
                   *(_DWORD *)(*(_DWORD *)v10 + 12),
                   v10,
                   &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &ppv) >= 0 )
            {
              v28 = 0;
              if ( CDSA_Base<MVPTOKENDATA>::Create(&v28, 8) )
              {
                hdsa = 0;
                if ( CDSA_Base<unsigned long>::Create(&hdsa, 8) )
                {
                  v35 = 0;
                  appended = 0;
                  (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 12))(
                    *(_DWORD *)(*(_DWORD *)ppv + 12),
                    ppv,
                    &v35);
                  v11 = hdsa;
                  v12 = 0;
                  v26 = 0;
                  do
                  {
                    if ( v12 >= v35 )
                      break;
                    appended = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)ppv + 16))(
                                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                                 ppv,
                                 v12,
                                 &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                 &v30);
                    if ( appended >= 0 )
                    {
                      i = 0;
                      (*(void (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v30 + 36))(
                        *(_DWORD *)(*(_DWORD *)v30 + 36),
                        v30,
                        &i);
                      if ( (i & 0x40) != 0 )
                      {
                        appended = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v30 + 12))(
                                     *(_DWORD *)(*(_DWORD *)v30 + 12),
                                     v30,
                                     v33);
                        if ( appended >= 0 )
                        {
                          appended = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v30 + 40))(
                                       *(_DWORD *)(*(_DWORD *)v30 + 40),
                                       v30,
                                       &pitem);
                          if ( appended >= 0 )
                          {
                            appended = CDSA_Base<_tagpropertykey>::AppendItem(&v28, v33, v13);
                            if ( appended >= 0 )
                              appended = g_pfn_DSA_InsertItem(v11, 0x7FFFFFFF, &pitem) != -1 ? 0 : -2147024882;
                          }
                        }
                      }
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 8))(
                        *(_DWORD *)(*(_DWORD *)v30 + 8),
                        v30);
                    }
                    v12 = ++v26;
                  }
                  while ( appended >= 0 );
                  if ( appended >= 0 )
                  {
                    appended = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
                                 punk->QueryInterface,
                                 punk,
                                 &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
                                 &v30);
                    if ( appended >= 0 )
                    {
                      v14 = v28;
                      pitem = *(_DWORD *)(*(_DWORD *)v30 + 28);
                      if ( v28 )
                        v15 = *(_DWORD *)v28;
                      else
                        v15 = 0;
                      ItemPtr = g_pfn_DSA_GetItemPtr(v28, 0);
                      appended = ((int (__thiscall *)(unsigned int, void *, PVOID, int))pitem)(pitem, v30, ItemPtr, v15);
                      v27 = appended;
                      if ( appended >= 0 )
                      {
                        pitem = ColumnCharacterWidth((struct IFolderView2 *)HIDWORD(v24));
                        for ( j = 0; ; j = i + 1 )
                        {
                          i = j;
                          v18 = v11 ? *(_DWORD *)v11 : 0;
                          if ( j >= v18 )
                            break;
                          v19 = g_pfn_DSA_GetItemPtr(v11, j);
                          v20 = pitem * *v19;
                          if ( v20 )
                          {
                            LODWORD(v24) = 176;
                            v31[0] = 184;
                            v31[1] = 1;
                            memset(&v31[2], 0, v24);
                            v31[3] = v20;
                            v21 = *(void (__thiscall **)(_DWORD, void *, PVOID, _DWORD *))(*(_DWORD *)v30 + 12);
                            v22 = g_pfn_DSA_GetItemPtr(v14, i);
                            v21(v21, v30, v22, v31);
                          }
                        }
                        appended = v27;
                      }
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 8))(
                        *(_DWORD *)(*(_DWORD *)v30 + 8),
                        v30);
                    }
                  }
                  CDSA_Base<tagITEMKEY>::Destroy(&hdsa);
                  v10 = v36;
                }
                else
                {
                  appended = -2147467259;
                }
                CDSA_Base<_GUID>::Destroy(&v28);
              }
              else
              {
                appended = -2147467259;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            }
            if ( appended >= 0
              && (*(int (__thiscall **)(_DWORD, void *, void **, unsigned int *))(*(_DWORD *)v10 + 28))(
                   *(_DWORD *)(*(_DWORD *)v10 + 28),
                   v10,
                   &v36,
                   &pitem) >= 0 )
            {
              ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, void *, unsigned int))punk->__vftable[8].QueryInterface)(
                punk->__vftable[8].QueryInterface,
                punk,
                v36,
                pitem);
            }
          }
        }
      }
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return 0;
}
