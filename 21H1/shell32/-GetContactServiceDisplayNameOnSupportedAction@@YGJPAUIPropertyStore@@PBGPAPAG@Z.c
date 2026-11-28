/*
 * XREFs of ?GetContactServiceDisplayNameOnSupportedAction@@YGJPAUIPropertyStore@@PBGPAPAG@Z @ 0x69A6E21D
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054 (-GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x698C4A99 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 */

int __userpurge GetContactServiceDisplayNameOnSupportedAction@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>,
        int a4@<ebp>,
        struct IPropertyStore *a5,
        const unsigned __int16 *a6,
        unsigned __int16 **a7)
{
  _DWORD *v7; // eax
  int v8; // esi
  unsigned int v9; // eax
  unsigned int v10; // edi
  _WORD *v11; // ecx
  int v14[157]; // [esp-274h] [ebp-274h] BYREF

  v14[156] = 8;
  v14[155] = 568;
  *(_DWORD *)(a4 - 576) = a1;
  v7 = *(_DWORD **)(a3 + 8);
  *(_DWORD *)(a4 - 580) = v7;
  *(_DWORD *)(a4 - 556) = a2;
  *v7 = 0;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  *(_DWORD *)(a4 - 4) = 0;
  qmemcpy(v14, &PKEY_Contact_ConnectedServiceSupportedActions, 0x14u);
  v8 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
         v14[0],
         v14[1],
         v14[2],
         v14[3],
         v14[4],
         (LONG *)(a4 - 572));
  if ( v8 >= 0 )
  {
    v9 = *(_DWORD *)(a4 - 572);
    v8 = -2147024846;
    v10 = 0;
    *(_DWORD *)(a4 - 572) = v9;
    do
    {
      if ( v10 >= 4 )
        break;
      if ( (v9 & 1) != 0 )
      {
        v8 = __o__wcsicmp(off_69826AB4[v10], *(const wchar_t **)(a4 - 576)) != 0 ? v8 : 0;
        v9 = *(_DWORD *)(a4 - 572);
      }
      v9 >>= 1;
      ++v10;
      *(_DWORD *)(a4 - 572) = v9;
    }
    while ( v8 < 0 );
    if ( v8 >= 0 )
    {
      *(_DWORD *)(a4 - 568) = 0;
      *(_DWORD *)(a4 - 564) = 0;
      *(_DWORD *)(a4 - 560) = 0;
      *(_BYTE *)(a4 - 4) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a4 - 568);
      *(_DWORD *)(a4 - 564) = -1;
      *(_DWORD *)(a4 - 560) = -1;
      qmemcpy(v14, &PKEY_Contact_ConnectedServiceDisplayName, 0x14u);
      v8 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v14[0],
             v14[1],
             v14[2],
             v14[3],
             v14[4],
             (unsigned __int16 **)(a4 - 568));
      if ( v8 >= 0 )
      {
        v8 = SHLoadIndirectString(*(PCWSTR *)(a4 - 568), (PWSTR)(a4 - 552), 0x105u, 0);
        if ( v8 >= 0 )
        {
          v11 = (_WORD *)(a4 - 552);
          while ( *v11++ )
            ;
          v8 = _AllocStringWorker<CTCoAllocPolicy>(
                 (const WCHAR *)(a4 - 552),
                 ((int)v11 - a4 + 550) >> 1,
                 ((int)v11 - a4 + 550) >> 1,
                 *(char ***)(a4 - 580));
        }
      }
      *(_BYTE *)(a4 - 4) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a4 - 568);
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)(a4 - 556));
  return v8;
}
