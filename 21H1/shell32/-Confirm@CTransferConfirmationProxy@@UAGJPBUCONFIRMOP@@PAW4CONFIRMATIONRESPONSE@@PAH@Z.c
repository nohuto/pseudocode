/*
 * XREFs of ?Confirm@CTransferConfirmationProxy@@UAGJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAH@Z @ 0x69BA79E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHGetTemporaryPropertyForItem@12 @ 0x69947170 (_SHGetTemporaryPropertyForItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SGJIPAUCONFIRM_CONFLICT_ITEM@@PAPAUISyncMgrConflictItems@@@Z @ 0x69BA7ECB (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SGJIPAUCONFIRM_C.c)
 *     ?CTransferConfirmation_CreateInstance@@YGJPAPAVCAConfirmCommonDlg@@@Z @ 0x69BD14E1 (-CTransferConfirmation_CreateInstance@@YGJPAPAVCAConfirmCommonDlg@@@Z.c)
 */

int __stdcall CTransferConfirmationProxy::Confirm(
        CTransferConfirmationProxy *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4)
{
  int Instance; // ebx
  bool v5; // zf
  int v6; // ecx
  int v7; // eax
  IShellItem *v8; // esi
  void *v10; // [esp-4h] [ebp-DCh]
  const struct _GUID *v11; // [esp+0h] [ebp-D8h]
  struct _GUID *v12; // [esp+0h] [ebp-D8h]
  const struct _GUID *v13; // [esp+0h] [ebp-D8h]
  const struct _GUID *v14; // [esp+4h] [ebp-D4h]
  const struct _GUID *v15; // [esp+4h] [ebp-D4h]
  const struct _GUID *v16; // [esp+4h] [ebp-D4h]
  PROPVARIANT ppropvar; // [esp+1Ch] [ebp-BCh] BYREF
  PROPVARIANT v18; // [esp+2Ch] [ebp-ACh] BYREF
  PROPVARIANT v19; // [esp+3Ch] [ebp-9Ch] BYREF
  PROPVARIANT pvar; // [esp+4Ch] [ebp-8Ch] BYREF
  unsigned int v21; // [esp+5Ch] [ebp-7Ch] BYREF
  int v22; // [esp+60h] [ebp-78h]
  int v23; // [esp+64h] [ebp-74h]
  int v24; // [esp+68h] [ebp-70h]
  int v25; // [esp+6Ch] [ebp-6Ch]
  int v26; // [esp+70h] [ebp-68h]
  int v27; // [esp+74h] [ebp-64h]
  int v28; // [esp+78h] [ebp-60h] BYREF
  int v29; // [esp+7Ch] [ebp-5Ch]
  LPVOID pv; // [esp+80h] [ebp-58h] BYREF
  void *v31; // [esp+84h] [ebp-54h]
  IShellItem *psi; // [esp+88h] [ebp-50h] BYREF
  void *v33; // [esp+8Ch] [ebp-4Ch] BYREF
  IShellItem *v34; // [esp+90h] [ebp-48h] BYREF
  int v35[4]; // [esp+94h] [ebp-44h] BYREF
  LONG v36; // [esp+A4h] [ebp-34h]
  LONG lVal; // [esp+A8h] [ebp-30h]
  int v38; // [esp+ACh] [ebp-2Ch]
  IShellItem *v39; // [esp+B0h] [ebp-28h]
  int v40; // [esp+B4h] [ebp-24h]
  int v41; // [esp+B8h] [ebp-20h]
  LONG v42; // [esp+BCh] [ebp-1Ch]
  LONG v43; // [esp+C0h] [ebp-18h]
  int v44; // [esp+C4h] [ebp-14h]
  int v45; // [esp+D4h] [ebp-4h]

  v31 = this;
  v33 = a2;
  v35[0] = (int)a2 + 12;
  if ( IsEqualGUID(v11, v14)
    || IsEqualGUID(v12, v15)
    || IsEqualGUID(v12, v15)
    || IsEqualGUID(v12, v15)
    || IsEqualGUID(v12, v15)
    || IsEqualGUID(v12, v15)
    || IsEqualGUID(v12, v15) )
  {
    v5 = (*(_BYTE *)a2 & 8) == 0;
    v6 = 0;
    v21 = *((_DWORD *)a2 + 15);
    v24 = *((_DWORD *)a2 + 7);
    v25 = *((_DWORD *)a2 + 8);
    v26 = *((_DWORD *)a2 + 9);
    v7 = *((_DWORD *)a2 + 1);
    v22 = 0;
    v27 = 0;
    v23 = v7;
    if ( !v5 )
    {
      v6 = 1;
      v22 = 1;
    }
    if ( (*(_BYTE *)a2 & 0x20) != 0 )
    {
      v6 |= 2u;
      v22 = v6;
    }
    if ( (*(_BYTE *)a2 & 0x14) != 0 )
      v22 = v6 | 4;
    v35[2] = 0;
    v35[3] = 0;
    v36 = 0;
    lVal = 0;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    psi = 0;
    v45 = 0;
    Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, IShellItem **))a2 + 10))(
                 ***((_DWORD ***)a2 + 10),
                 *((_DWORD *)a2 + 10),
                 &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &psi);
    if ( Instance >= 0 )
    {
      v34 = 0;
      LOBYTE(v45) = 1;
      Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, IShellItem **))a2 + 11))(
                   ***((_DWORD ***)a2 + 11),
                   *((_DWORD *)a2 + 11),
                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &v34);
      if ( Instance >= 0 )
      {
        v8 = psi;
        v35[1] = (int)psi;
        v39 = v34;
        v38 = (IsEqualGUID(v12, v15) != 0) + 1;
        memset(&ppropvar, 0, sizeof(ppropvar));
        v44 = (IsEqualGUID(v13, v16) != 0) + 1;
        memset(&v18, 0, sizeof(v18));
        memset(&v19, 0, sizeof(v19));
        memset(&pvar, 0, sizeof(pvar));
        if ( SHGetTemporaryPropertyForItem(v8, &PKEY_Sync_ConflictItemFullLocation, &ppropvar) >= 0 && ppropvar.vt == 8 )
          lVal = ppropvar.lVal;
        if ( SHGetTemporaryPropertyForItem(psi, &PKEY_Sync_ConflictItemShortLocation, &v18) >= 0 && v18.vt == 8 )
          v36 = v18.lVal;
        if ( SHGetTemporaryPropertyForItem(v34, &PKEY_Sync_ConflictItemFullLocation, &v19) >= 0 && v19.vt == 8 )
          v43 = v19.lVal;
        if ( SHGetTemporaryPropertyForItem(v34, &PKEY_Sync_ConflictItemShortLocation, &pvar) >= 0 && pvar.vt == 8 )
          v42 = pvar.lVal;
        v28 = 0;
        v29 = 0;
        v35[0] = 0;
        LOBYTE(v45) = 6;
        Instance = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(v35);
        if ( Instance >= 0 )
        {
          v33 = 0;
          LOBYTE(v45) = 7;
          Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, int *, void **))(*(_DWORD *)v31 + 16))(
                       *(_DWORD *)(*(_DWORD *)v31 + 16),
                       v31,
                       &v21,
                       v35[0],
                       &v28,
                       &v33);
          if ( Instance >= 0 )
          {
            switch ( v28 )
            {
              case -2147483648:
                *(_DWORD *)a3 = 4;
                break;
              case -2147483647:
                *(_DWORD *)a3 = 1;
                break;
              case 0:
                pv = 0;
                v31 = 0;
                LOBYTE(v45) = 8;
                Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)v33 + 16))(
                             *(_DWORD *)(*(_DWORD *)v33 + 16),
                             v33,
                             0,
                             &pv);
                if ( Instance >= 0 )
                  *(_DWORD *)a3 = v31 != 0;
                LOBYTE(v45) = 9;
                v10 = pv;
                pv = 0;
                v31 = 0;
                CoTaskMemFree(v10);
                break;
            }
            if ( Instance >= 0 && a4 )
              *a4 = v29;
          }
          LOBYTE(v45) = 10;
          if ( v33 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v35);
        PropVariantClear(&pvar);
        PropVariantClear(&v19);
        PropVariantClear(&v18);
        PropVariantClear(&ppropvar);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v34);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&psi);
  }
  else
  {
    v35[0] = 0;
    v45 = 11;
    Instance = CTransferConfirmation_CreateInstance((struct CAConfirmCommonDlg **)v12);
    if ( Instance >= 0 )
      return (*(int (__thiscall **)(int, void *, enum CONFIRMATIONRESPONSE *, int *, char *))(*(_DWORD *)v35[0] + 4))(
               v35[0],
               v33,
               a3,
               a4,
               (char *)v31 + 12);
  }
  return Instance;
}
