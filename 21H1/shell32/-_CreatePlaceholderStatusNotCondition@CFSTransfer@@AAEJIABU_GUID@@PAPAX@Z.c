/*
 * XREFs of ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C17296
 * Callers:
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PA_N@Z @ 0x69C18C6B (-_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelpe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3PAUIRichChunk@@44PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A215D0 (-SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PB.c)
 *     _SHCreateNotConditionEx@16 @ 0x69A529D0 (_SHCreateNotConditionEx@16.c)
 *     ?_CreateSearchFolderItemOverPath@CFSTransfer@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69C1741A (-_CreateSearchFolderItemOverPath@CFSTransfer@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CFSTransfer::_CreatePlaceholderStatusNotCondition(
        PCWSTR *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  CFSTransfer *v5; // ecx
  HRESULT Instance; // esi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, GUID *, void **); // edi
  struct tagPROPVARIANT v10; // [esp+10h] [ebp-34h] BYREF
  void *v11; // [esp+20h] [ebp-24h] BYREF
  unsigned int v12; // [esp+24h] [ebp-20h] BYREF
  void *v13; // [esp+28h] [ebp-1Ch] BYREF
  void *v14; // [esp+2Ch] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+30h] [ebp-14h] BYREF
  int v16; // [esp+40h] [ebp-4h]

  v14 = 0;
  *a4 = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  Instance = CFSTransfer::_CreateSearchFolderItemOverPath(v5, this[29], (const struct _GUID *)v5, &v14);
  if ( Instance >= 0 )
  {
    ppv[0] = 0;
    LOBYTE(v16) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    Instance = CoCreateInstance(
                 &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0,
                 1u,
                 &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                 ppv);
    if ( Instance >= 0 )
    {
      v11 = 0;
      LOBYTE(v16) = 2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
      v10.vt = 19;
      v10.lVal = 4;
      Instance = SHCreateLeafConditionEx(
                   &PKEY_FilePlaceholderStatus,
                   COP_APPLICATION_SPECIFIC,
                   &v10,
                   (const unsigned __int16 *)&stru_698791FC.decVal.Lo64 + 2,
                   &pszSubIdList,
                   0,
                   0,
                   0,
                   (struct IConditionFactory2 *)ppv[0],
                   &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v11);
      if ( Instance >= 0 )
      {
        v12 = 0;
        LOBYTE(v16) = 3;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
        Instance = SHCreateNotConditionEx(
                     (_DWORD **)v11,
                     (int)ppv[0],
                     (int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                     &v12);
        if ( Instance >= 0 )
        {
          Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v14 + 48))(
                       *(_DWORD *)(*(_DWORD *)v14 + 48),
                       v14,
                       v12);
          if ( Instance >= 0 )
          {
            v13 = 0;
            LOBYTE(v16) = 4;
            v7 = v14;
            v8 = *(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v14 + 52);
            Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v13);
            Instance = v8(v8, v7, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
            if ( Instance >= 0 )
              Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v13 + 12))(
                           *(_DWORD *)(*(_DWORD *)v13 + 12),
                           v13,
                           0,
                           &BHID_EnumItems,
                           &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
                           a4);
            Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v13);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  return Instance;
}
