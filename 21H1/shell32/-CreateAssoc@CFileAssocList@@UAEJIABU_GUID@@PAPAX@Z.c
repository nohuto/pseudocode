/*
 * XREFs of ?CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z @ 0x69AC0190
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x698FDCF9 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QBEJV-$Co.c)
 *     ?AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x698FDD64 (-AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _AssocGetKindFromCoercedKinds@12 @ 0x69A72A12 (_AssocGetKindFromCoercedKinds@12.c)
 *     ?GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC0561 (-GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z.c)
 *     ?GetAttribute@CCLSIDInfoCache@@QAEKABU_GUID@@KK@Z @ 0x69AE0638 (-GetAttribute@CCLSIDInfoCache@@QAEKABU_GUID@@KK@Z.c)
 */

int __thiscall CFileAssocList::CreateAssoc(CFileAssocList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int Assoc; // edi
  GUID *v6; // ecx
  CCLSIDInfoCache *v7; // ecx
  const WCHAR *v8; // ecx
  void *v9; // ecx
  const struct _GUID *v11; // [esp+0h] [ebp-44h]
  void **v12; // [esp+4h] [ebp-40h]
  LPVOID pv; // [esp+18h] [ebp-2Ch] BYREF
  struct _GUID v14; // [esp+1Ch] [ebp-28h] BYREF
  void *v15; // [esp+2Ch] [ebp-18h] BYREF
  void *v16[4]; // [esp+30h] [ebp-14h] BYREF
  int v17; // [esp+40h] [ebp-4h]

  *a4 = 0;
  switch ( a2 )
  {
    case 0u:
      Assoc = AssocElemCreateForClass2(
                *((const unsigned __int16 **)this + 11),
                (int)&CLSID_AssocProgidElementIgnoreUnknown,
                *((const struct _GUID **)this + 16),
                (const unsigned __int16 *)a3,
                a4,
                v11,
                v12);
      if ( Assoc >= 0 )
        *((_BYTE *)this + 60) = 1;
      return Assoc;
    case 1u:
      v6 = &CLSID_AssocSystemElement;
      goto LABEL_5;
    case 2u:
      v6 = &CLSID_AssocPerceivedElement;
      goto LABEL_5;
    case 3u:
      v16[0] = 0;
      v17 = 0;
      Assoc = CAssocListBase::GetAssoc(this, (unsigned int)this, (const struct _GUID *)this, v16);
      if ( Assoc >= 0 )
      {
        Assoc = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, struct _GUID *))(*(_DWORD *)v16[0] + 20))(
                  *(_DWORD *)(*(_DWORD *)v16[0] + 20),
                  v16[0],
                  4653059,
                  0,
                  &v14);
        if ( Assoc >= 0 )
        {
          if ( (CCLSIDInfoCache::GetAttribute(v7, &v14, (unsigned int)v7, (unsigned int)v7) & 0x20000000) != 0 )
            Assoc = AssocElemCreateForClass2(
                      L"Folder",
                      (int)&CLSID_AssocFolderElement,
                      *((const struct _GUID **)this + 16),
                      (const unsigned __int16 *)a3,
                      a4,
                      v11,
                      v12);
          else
            Assoc = -2147023741;
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
      return Assoc;
    case 4u:
      v6 = &CLSID_AssocStarElement;
      goto LABEL_5;
    case 5u:
      if ( IsAppCompatModeEnabled(1) )
        goto LABEL_17;
      Assoc = AssocElemCreateForClass2(
                L"AllFilesystemObjects",
                (int)&CLSID_AssocShellElement,
                *((const struct _GUID **)this + 16),
                (const unsigned __int16 *)&_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                &pv,
                v11,
                v12);
      if ( Assoc >= 0 )
      {
        Assoc = (**(int (__thiscall ***)(_DWORD, LPVOID, const struct _GUID *, void **))pv)(**(_DWORD **)pv, pv, a3, a4);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
      }
      return Assoc;
    case 6u:
      if ( *((_BYTE *)this + 60) )
        goto LABEL_17;
      v6 = &CLSID_AssocExtensionElement;
      goto LABEL_5;
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
      v8 = (const WCHAR *)*((_DWORD *)this + 12);
      if ( !v8 || !*v8 )
        goto LABEL_17;
      Assoc = AssocGetKindFromCoercedKinds(v8, a2 - 7, (char **)&pv);
      if ( Assoc >= 0 )
      {
        Assoc = AssocElemCreateForClass2(
                  (const unsigned __int16 *)pv,
                  (int)&CLSID_AssocKindElement,
                  *((const struct _GUID **)this + 16),
                  (const unsigned __int16 *)a3,
                  a4,
                  v11,
                  v12);
        CoTaskMemFree(pv);
      }
      return Assoc;
    case 0xBu:
      if ( (*((_BYTE *)this + 52) & 2) != 0 || *((_BYTE *)this + 60) )
        goto LABEL_17;
      v6 = &CLSID_AssocUnknownProgidElement;
LABEL_5:
      Assoc = AssocElemCreateForClass2(
                *((const unsigned __int16 **)this + 11),
                (int)v6,
                *((const struct _GUID **)this + 16),
                (const unsigned __int16 *)a3,
                a4,
                v11,
                v12);
      break;
    case 0xCu:
      if ( (*((_BYTE *)this + 52) & 8) != 0 )
      {
        v15 = 0;
        v17 = 1;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v15);
        Assoc = AssocElemCreateForClass2(
                  L"AllSyncRootObjects",
                  (int)&CLSID_AssocSyncRootShellElement,
                  *((const struct _GUID **)this + 16),
                  (const unsigned __int16 *)&_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  &v15,
                  v11,
                  v12);
        if ( Assoc >= 0 )
        {
          v16[0] = 0;
          LOBYTE(v17) = 2;
          Assoc = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v15, (int *)v16);
          if ( Assoc >= 0 )
          {
            Assoc = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v16[0] + 16))(
                      *(_DWORD *)(*(_DWORD *)v16[0] + 16),
                      v16[0],
                      (char *)this + 68);
            if ( Assoc >= 0 )
              Assoc = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v15)(
                        **(_DWORD **)v15,
                        v15,
                        a3,
                        a4);
          }
          LOBYTE(v17) = 1;
          v9 = v16[0];
          if ( v16[0] )
          {
            v16[0] = 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
          }
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v15);
      }
      else
      {
LABEL_17:
        Assoc = -2147023741;
      }
      break;
    default:
      Assoc = -2147316575;
      break;
  }
  return Assoc;
}
