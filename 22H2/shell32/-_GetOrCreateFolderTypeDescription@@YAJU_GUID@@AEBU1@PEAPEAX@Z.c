/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004B800
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18003EE8C (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x1800479C8 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     SHGetFolderTypeDescription @ 0x18004B200 (SHGetFolderTypeDescription.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18004B378 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___ @ 0x18004B6BC (EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800E07D4 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800E2BC0 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x18021B4FC (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x18022C7F0 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x18022DDA0 (-InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ.c)
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x18022E4FC (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x18022F1F0 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 *     SHGetTopViewDescription @ 0x18022FC00 (SHGetTopViewDescription.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180267C18 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x180299B54 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802DC090 (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1803628A0 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803F1C00 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@@@Z @ 0x1804AD3B4 (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x180537FFC (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x180538220 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??0CFolderTypeDescription@@AEAA@AEBU_GUID@@@Z @ 0x18004BE70 (--0CFolderTypeDescription@@AEAA@AEBU_GUID@@@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18004BF34 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800AFB60 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x18022ED7C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  CByteHashTable *v6; // rdi
  void *v7; // rsi
  __int64 v8; // r9
  unsigned int v9; // r10d
  __int64 v10; // rbx
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  __int64 v18; // r11
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // eax
  __int64 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  HRESULT updated; // ebx
  CByteHashTable *v31; // rdi
  void *v32; // rsi
  __int64 v33; // r9
  unsigned int v34; // r10d
  __int64 v35; // rbx
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  unsigned int v38; // r8d
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  __int64 v43; // r11
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // eax
  __int64 *v52; // rcx
  CFolderTypeDescription *v53; // rax
  CFolderTypeDescription *v54; // rax
  CFolderTypeDescription *v55; // rdi
  void *v56; // rcx
  __int64 v58; // rdx
  __int64 v59; // rax
  unsigned __int8 *v60; // [rsp+30h] [rbp-50h]
  struct _GUID v61; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v62; // [rsp+50h] [rbp-30h] BYREF
  void *v63; // [rsp+60h] [rbp-20h]
  void *v64; // [rsp+68h] [rbp-18h]
  void *ppv; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  v61 = *a1;
  ppv = 0LL;
  v6 = g_pftdCache;
  if ( g_pftdCache )
  {
    v7 = 0LL;
    v63 = 0LL;
    v8 = *((_QWORD *)g_pftdCache + 2);
    if ( v8 )
    {
      v9 = *((_DWORD *)g_pftdCache + 3);
      if ( *(_QWORD *)g_pftdCache )
      {
        v26 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(&v61, 16LL, v9);
        v8 = *((_QWORD *)v6 + 2);
        v18 = *(_QWORD *)v61.Data4;
        v10 = *(_QWORD *)&v61.Data1;
      }
      else
      {
        v10 = *(_QWORD *)&v61.Data1;
        v11 = (BYTE1(v61.Data1)
             + (((LOBYTE(v61.Data1) + 694790345) ^ 0x12B9B0A5u) >> 2)
             + 2080 * ((LOBYTE(v61.Data1) + 694790345) ^ 0x12B9B0A5)) ^ (LOBYTE(v61.Data1) + 694790345) ^ 0x12B9B0A5;
        v12 = (BYTE2(v61.Data1) + (v11 >> 2) + 2080 * v11) ^ v11;
        v13 = (HIBYTE(v61.Data1) + (v12 >> 2) + 2080 * v12) ^ v12;
        v14 = (LOBYTE(v61.Data2) + (v13 >> 2) + 2080 * v13) ^ v13;
        v15 = (HIBYTE(v61.Data2) + (v14 >> 2) + 2080 * v14) ^ v14;
        v16 = (LOBYTE(v61.Data3) + (v15 >> 2) + 2080 * v15) ^ v15;
        v17 = (HIBYTE(v61.Data3) + (v16 >> 2) + 2080 * v16) ^ v16;
        v18 = *(_QWORD *)v61.Data4;
        v19 = (v61.Data4[0] + (v17 >> 2) + 2080 * v17) ^ v17;
        v20 = (v61.Data4[1] + (v19 >> 2) + 2080 * v19) ^ v19;
        v21 = (v61.Data4[2] + (v20 >> 2) + 2080 * v20) ^ v20;
        v22 = (v61.Data4[3] + (v21 >> 2) + 2080 * v21) ^ v21;
        v23 = (v61.Data4[4] + (v22 >> 2) + 2080 * v22) ^ v22;
        v24 = (v61.Data4[5] + (v23 >> 2) + 2080 * v23) ^ v23;
        v25 = (v61.Data4[6] + (v24 >> 2) + 2080 * v24) ^ v24;
        v26 = ((v25 ^ (v61.Data4[7] + (v25 >> 2) + 2080 * v25)) & 0x7FFFFFFF) % v9;
      }
      v27 = *(__int64 **)(v8 + 8LL * v26);
      if ( !v27 )
        goto LABEL_12;
      v28 = *((unsigned int *)v6 + 8);
      while ( 1 )
      {
        if ( *((_DWORD *)v27 + 2) == 16 )
        {
          v29 = v10 - *(__int64 *)((char *)v27 + v28);
          if ( v10 == *(__int64 *)((char *)v27 + v28) )
            v29 = v18 - *(__int64 *)((char *)v27 + v28 + 8);
          if ( !v29 )
            break;
        }
        v27 = (__int64 *)*v27;
        if ( !v27 )
          goto LABEL_12;
      }
      if ( *((_DWORD *)v6 + 6) == 8 )
      {
        updated = 0;
        v7 = *(void **)((char *)v27 + *((unsigned int *)v6 + 7));
        v63 = v7;
      }
      else
      {
LABEL_12:
        updated = -2147319765;
      }
    }
    else
    {
      updated = -2147467259;
    }
    if ( updated >= 0 )
    {
      ppv = v7;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    updated = -2147467259;
  }
  ReleaseSRWLockShared(&g_srwftdCache);
  if ( updated < 0 )
  {
    if ( g_fCacheIsComplete )
      goto LABEL_34;
    AcquireSRWLockExclusive(&g_srwftdCache);
    v62 = *a1;
    ppv = 0LL;
    v31 = g_pftdCache;
    if ( g_pftdCache )
    {
      v32 = 0LL;
      v64 = 0LL;
      v33 = *((_QWORD *)g_pftdCache + 2);
      if ( v33 )
      {
        v34 = *((_DWORD *)g_pftdCache + 3);
        if ( *(_QWORD *)g_pftdCache )
        {
          v51 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(&v62, 16LL, v34);
          v33 = *((_QWORD *)v31 + 2);
          v43 = *(_QWORD *)v62.Data4;
          v35 = *(_QWORD *)&v62.Data1;
        }
        else
        {
          v35 = *(_QWORD *)&v62.Data1;
          v36 = (BYTE1(v62.Data1)
               + (((LOBYTE(v62.Data1) + 694790345) ^ 0x12B9B0A5u) >> 2)
               + 2080 * ((LOBYTE(v62.Data1) + 694790345) ^ 0x12B9B0A5)) ^ (LOBYTE(v62.Data1) + 694790345) ^ 0x12B9B0A5;
          v37 = (BYTE2(v62.Data1) + (v36 >> 2) + 2080 * v36) ^ v36;
          v38 = (HIBYTE(v62.Data1) + (v37 >> 2) + 2080 * v37) ^ v37;
          v39 = (LOBYTE(v62.Data2) + (v38 >> 2) + 2080 * v38) ^ v38;
          v40 = (HIBYTE(v62.Data2) + (v39 >> 2) + 2080 * v39) ^ v39;
          v41 = (LOBYTE(v62.Data3) + (v40 >> 2) + 2080 * v40) ^ v40;
          v42 = (HIBYTE(v62.Data3) + (v41 >> 2) + 2080 * v41) ^ v41;
          v43 = *(_QWORD *)v62.Data4;
          v44 = (v62.Data4[0] + (v42 >> 2) + 2080 * v42) ^ v42;
          v45 = (v62.Data4[1] + (v44 >> 2) + 2080 * v44) ^ v44;
          v46 = (v62.Data4[2] + (v45 >> 2) + 2080 * v45) ^ v45;
          v47 = (v62.Data4[3] + (v46 >> 2) + 2080 * v46) ^ v46;
          v48 = (v62.Data4[4] + (v47 >> 2) + 2080 * v47) ^ v47;
          v49 = (v62.Data4[5] + (v48 >> 2) + 2080 * v48) ^ v48;
          v50 = (v62.Data4[6] + (v49 >> 2) + 2080 * v49) ^ v49;
          v51 = ((v50 ^ (v62.Data4[7] + (v50 >> 2) + 2080 * v50)) & 0x7FFFFFFF) % v34;
        }
        v52 = *(__int64 **)(v33 + 8LL * v51);
        if ( !v52 )
          goto LABEL_22;
        v58 = *((unsigned int *)v31 + 8);
        while ( 1 )
        {
          if ( *((_DWORD *)v52 + 2) == 16 )
          {
            v59 = v35 - *(__int64 *)((char *)v52 + v58);
            if ( v35 == *(__int64 *)((char *)v52 + v58) )
              v59 = v43 - *(__int64 *)((char *)v52 + v58 + 8);
            if ( !v59 )
              break;
          }
          v52 = (__int64 *)*v52;
          if ( !v52 )
            goto LABEL_22;
        }
        if ( *((_DWORD *)v31 + 6) == 8 )
        {
          updated = 0;
          v32 = *(void **)((char *)v52 + *((unsigned int *)v31 + 7));
          v64 = v32;
        }
        else
        {
LABEL_22:
          updated = -2147319765;
        }
      }
      else
      {
        updated = -2147467259;
      }
      if ( updated < 0 )
        goto LABEL_24;
      ppv = v32;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 8LL))(v32);
    }
    else
    {
      updated = -2147467259;
    }
    if ( updated >= 0 )
    {
LABEL_33:
      ReleaseSRWLockExclusive(&g_srwftdCache);
LABEL_34:
      if ( updated < 0 )
        goto LABEL_36;
      goto LABEL_35;
    }
LABEL_24:
    if ( !g_fCacheIsComplete )
    {
      updated = _EnsureFolderTypeCache();
      if ( updated >= 0 )
      {
        ppv = 0LL;
        v53 = (CFolderTypeDescription *)operator new(0x4B0uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v53 && (v54 = CFolderTypeDescription::CFolderTypeDescription(v53, a1), (v55 = v54) != 0LL) )
        {
          updated = QISearch(
                      v54,
                      &`CFolderTypeDescription::QueryInterface'::`2'::qit,
                      &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                      &ppv);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v55 + 4, 0xFFFFFFFF) == 1 )
          {
            *(_QWORD *)v55 = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
            *((_QWORD *)v55 + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
            CFolderTypeDescription::_Reset(v55);
            CZeroInitNew::operator delete(v55, (const struct std::nothrow_t *)0x4B0);
          }
        }
        else
        {
          updated = -2147024882;
        }
        if ( updated >= 0 )
        {
          updated = CByteHashTable::_AddUpdateItem(
                      g_pftdCache,
                      1,
                      (const unsigned __int8 *)a1,
                      0x10u,
                      (const unsigned __int8 *)&ppv,
                      8u,
                      v60,
                      0);
          if ( updated >= 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
        }
      }
    }
    goto LABEL_33;
  }
LABEL_35:
  updated = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a2, a3);
LABEL_36:
  v56 = ppv;
  ppv = 0LL;
  if ( v56 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v56 + 16LL))(v56);
  return (unsigned int)updated;
}
