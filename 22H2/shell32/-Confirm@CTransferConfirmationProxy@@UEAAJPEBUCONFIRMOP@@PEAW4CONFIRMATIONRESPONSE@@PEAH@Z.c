/*
 * XREFs of ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x1803D63A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     SHGetTemporaryPropertyForItem @ 0x18009E1B0 (SHGetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x1803D6A00 (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 *     ??0CTransferConfirmation@@QEAA@XZ @ 0x180409D24 (--0CTransferConfirmation@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CTransferConfirmationProxy::Confirm(
        CTransferConfirmationProxy *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4)
{
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  CTransferConfirmation *v16; // rax
  CTransferConfirmation *v17; // rdi
  int v18; // ebx
  int v19; // ecx
  IShellItem *v20; // rbx
  LARGE_INTEGER hVal; // rax
  LARGE_INTEGER v22; // rax
  LARGE_INTEGER v23; // rax
  __int64 v24; // rcx
  LARGE_INTEGER v25; // rax
  void *v26; // xmm1_8
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+38h] [rbp-C8h]
  int v30; // [rsp+3Ch] [rbp-C4h]
  int v31; // [rsp+40h] [rbp-C0h]
  int v32; // [rsp+44h] [rbp-BCh]
  int v33; // [rsp+48h] [rbp-B8h]
  int v34; // [rsp+4Ch] [rbp-B4h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT v36; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT v37; // [rsp+80h] [rbp-80h] BYREF
  PROPVARIANT ppropvar; // [rsp+98h] [rbp-68h] BYREF
  IShellItem *v39; // [rsp+B0h] [rbp-50h] BYREF
  CTransferConfirmation *v40; // [rsp+B8h] [rbp-48h] BYREF
  IShellItem *psi; // [rsp+C0h] [rbp-40h] BYREF
  CTransferConfirmation *v42; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v43; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v45[3]; // [rsp+F0h] [rbp-10h] BYREF
  LARGE_INTEGER v46; // [rsp+108h] [rbp+8h]
  LARGE_INTEGER v47; // [rsp+110h] [rbp+10h]
  int v48; // [rsp+118h] [rbp+18h]
  IShellItem *v49; // [rsp+120h] [rbp+20h]
  LARGE_INTEGER v50; // [rsp+138h] [rbp+38h]
  LARGE_INTEGER v51; // [rsp+140h] [rbp+40h]
  int v52; // [rsp+148h] [rbp+48h]

  v8 = (_QWORD *)((char *)a2 + 12);
  v9 = *(_QWORD *)((char *)a2 + 12) - STCONFIRM_RESOLVE_CONFLICTS;
  if ( !v9 )
    v9 = *(_QWORD *)((char *)a2 + 20);
  if ( !v9 )
    goto LABEL_30;
  v10 = *v8 - STCONFIRM_RESOLVE_UPDATEDELETE;
  if ( *v8 == STCONFIRM_RESOLVE_UPDATEDELETE )
    v10 = *(_QWORD *)((char *)a2 + 20);
  if ( !v10 )
    goto LABEL_30;
  v11 = *v8 - STCONFIRM_RESOLVE_DELETEUPDATE;
  if ( *v8 == STCONFIRM_RESOLVE_DELETEUPDATE )
    v11 = *(_QWORD *)((char *)a2 + 20);
  if ( !v11 )
    goto LABEL_30;
  v12 = *v8 - STCONFIRM_REPLACE_STREAM;
  if ( *v8 == (_QWORD)STCONFIRM_REPLACE_STREAM )
    v12 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_STREAM + 1);
  if ( !v12 )
    goto LABEL_30;
  v13 = *v8 - STCONFIRM_REPLACE_READONLY_STREAM;
  if ( *v8 == (_QWORD)STCONFIRM_REPLACE_READONLY_STREAM )
    v13 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_READONLY_STREAM + 1);
  if ( !v13 )
    goto LABEL_30;
  v14 = *v8 - STCONFIRM_REPLACE_SYSTEM_STREAM;
  if ( *v8 == (_QWORD)STCONFIRM_REPLACE_SYSTEM_STREAM )
    v14 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_SYSTEM_STREAM + 1);
  if ( !v14 )
    goto LABEL_30;
  v15 = *v8 - STCONFIRM_RENAME_REPLACE_STREAM;
  if ( *v8 == STCONFIRM_RENAME_REPLACE_STREAM )
    v15 = *(_QWORD *)((char *)a2 + 20);
  if ( v15 )
  {
    v40 = 0LL;
    v16 = (CTransferConfirmation *)operator new(0x1A8uLL);
    v42 = v16;
    if ( v16 )
      v17 = CTransferConfirmation::CTransferConfirmation(v16);
    else
      v17 = 0LL;
    v40 = v17;
    if ( v17 )
      v18 = (*(__int64 (__fastcall **)(CTransferConfirmation *, const struct CONFIRMOP *, enum CONFIRMATIONRESPONSE *, int *, char *))(*(_QWORD *)v17 + 8LL))(
              v17,
              a2,
              a3,
              a4,
              (char *)this + 24);
    else
      v18 = -2147024882;
    if ( v17 )
      (**(void (__fastcall ***)(CTransferConfirmation *, __int64))v17)(v17, 1LL);
  }
  else
  {
LABEL_30:
    v19 = 0;
    v29 = 0;
    v34 = 0;
    v28 = *((_QWORD *)a2 + 10);
    v31 = *((_DWORD *)a2 + 7);
    v32 = *((_DWORD *)a2 + 8);
    v33 = *((_DWORD *)a2 + 9);
    v30 = *((_DWORD *)a2 + 1);
    if ( (*(_BYTE *)a2 & 8) != 0 )
    {
      v19 = 1;
      v29 = 1;
    }
    if ( (*(_BYTE *)a2 & 0x20) != 0 )
    {
      v19 |= 2u;
      v29 = v19;
    }
    if ( (*(_BYTE *)a2 & 0x14) != 0 )
      v29 = v19 | 4;
    memset_0(v45, 0, 0x60uLL);
    psi = 0LL;
    v18 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))a2 + 5))(
            *((_QWORD *)a2 + 5),
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &psi);
    if ( v18 >= 0 )
    {
      v39 = 0LL;
      v18 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))a2 + 6))(
              *((_QWORD *)a2 + 6),
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v39);
      if ( v18 >= 0 )
      {
        v20 = psi;
        v45[0] = psi;
        v49 = v39;
        v48 = 2 - (memcmp_0(v8, &STCONFIRM_RESOLVE_DELETEUPDATE, 0x10uLL) != 0);
        v52 = 2 - (memcmp_0(v8, &STCONFIRM_RESOLVE_UPDATEDELETE, 0x10uLL) != 0);
        memset(&ppropvar, 0, sizeof(ppropvar));
        memset(&v37, 0, sizeof(v37));
        memset(&v36, 0, sizeof(v36));
        memset(&pvar, 0, sizeof(pvar));
        if ( SHGetTemporaryPropertyForItem(v20, &PKEY_Sync_ConflictItemFullLocation, &ppropvar) >= 0 )
        {
          hVal = v47;
          if ( ppropvar.vt == 8 )
            hVal = ppropvar.hVal;
          v47 = hVal;
        }
        if ( SHGetTemporaryPropertyForItem(psi, &PKEY_Sync_ConflictItemShortLocation, &v37) >= 0 )
        {
          v22 = v46;
          if ( v37.vt == 8 )
            v22 = v37.hVal;
          v46 = v22;
        }
        if ( SHGetTemporaryPropertyForItem(v39, &PKEY_Sync_ConflictItemFullLocation, &v36) >= 0 )
        {
          v23 = v51;
          if ( v36.vt == 8 )
            v23 = v36.hVal;
          v51 = v23;
        }
        if ( SHGetTemporaryPropertyForItem(v39, &PKEY_Sync_ConflictItemShortLocation, &pvar) >= 0 )
        {
          v25 = v50;
          if ( pvar.vt == 8 )
            v25 = pvar.hVal;
          v50 = v25;
        }
        v43 = 0LL;
        v40 = 0LL;
        v18 = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(v24, v45, &v40);
        if ( v18 >= 0 )
        {
          v42 = 0LL;
          v18 = (*(__int64 (__fastcall **)(CTransferConfirmationProxy *, __int64 *, CTransferConfirmation *, __int64 *, CTransferConfirmation **))(*(_QWORD *)this + 32LL))(
                  this,
                  &v28,
                  v40,
                  &v43,
                  &v42);
          if ( v18 >= 0 )
          {
            switch ( (_DWORD)v43 )
            {
              case 0x80000000:
                *(_DWORD *)a3 = 4;
                break;
              case 0x80000001:
                *(_DWORD *)a3 = 1;
                break;
              case 0:
                *(_OWORD *)pv = 0LL;
                v18 = (*(__int64 (__fastcall **)(CTransferConfirmation *, _QWORD, LPVOID *))(*(_QWORD *)v42 + 32LL))(
                        v42,
                        0LL,
                        pv);
                if ( v18 >= 0 )
                  *(_DWORD *)a3 = LODWORD(pv[1]) != 0;
                v26 = pv[0];
                *(_OWORD *)pv = 0LL;
                CoTaskMemFree(v26);
                break;
            }
            if ( v18 >= 0 && a4 )
              *a4 = HIDWORD(v43);
          }
          if ( v42 )
            (*(void (__fastcall **)(CTransferConfirmation *))(*(_QWORD *)v42 + 16LL))(v42);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v40);
        PropVariantClear(&pvar);
        PropVariantClear(&v36);
        PropVariantClear(&v37);
        PropVariantClear(&ppropvar);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v39);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psi);
  }
  return (unsigned int)v18;
}
