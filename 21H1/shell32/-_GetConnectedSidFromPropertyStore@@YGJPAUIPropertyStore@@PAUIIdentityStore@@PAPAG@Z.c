/*
 * XREFs of ?_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z @ 0x69B4B5FC
 * Callers:
 *     ?_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z @ 0x69B4B734 (-_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z.c)
 *     ?GetConnectedSidFromSid@@YGJPBGPAPAG@Z @ 0x69CF58C3 (-GetConnectedSidFromSid@@YGJPBGPAPAG@Z.c)
 *     ?GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF596F (-GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetGUID@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAU_GUID@@@Z @ 0x69B4869E (--$GetGUID@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproperty.c)
 */

int __userpurge _GetConnectedSidFromPropertyStore@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        LPWSTR *a3,
        struct IIdentityStore *a4,
        unsigned __int16 **a5)
{
  int v6; // esi
  int v7; // eax
  int v8; // edi
  int v10[10]; // [esp-18h] [ebp-74h] BYREF
  _BYTE v11[20]; // [esp+10h] [ebp-4Ch] BYREF
  LPWSTR *StringSid; // [esp+24h] [ebp-38h]
  LPVOID pv; // [esp+28h] [ebp-34h] BYREF
  PSID Sid; // [esp+2Ch] [ebp-30h] BYREF
  unsigned int v15[4]; // [esp+30h] [ebp-2Ch] BYREF
  int v16; // [esp+40h] [ebp-1Ch] BYREF
  _WORD v17[10]; // [esp+44h] [ebp-18h] BYREF
  int v18; // [esp+58h] [ebp-4h]

  StringSid = a3;
  v16 = a2;
  *a3 = 0;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v18 = 0;
  qmemcpy(v10, &PKEY_Identity_UniqueID, 0x14u);
  v6 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         v10[0],
         v10[1],
         v10[2],
         v10[3],
         v10[4],
         (unsigned __int16 **)&pv);
  if ( v6 >= 0 )
  {
    qmemcpy(v11, &PKEY_Identity_ProviderID, sizeof(v11));
    qmemcpy(v10, v11, 0x14u);
    v6 = wil::PropertyStoreHelperBase<IPropertyStore>::GetGUID<_tagpropertykey>(
           &v16,
           v10[0],
           v10[1],
           v10[2],
           v10[3],
           v10[4],
           v15);
    if ( v6 >= 0 )
    {
      v17[0] = 0;
      v7 = (*(int (__thiscall **)(_DWORD, int, LPVOID, unsigned int *, _DWORD, _DWORD, _WORD *))(*(_DWORD *)a1 + 24))(
             *(_DWORD *)(*(_DWORD *)a1 + 24),
             a1,
             pv,
             v15,
             0,
             0,
             v17);
      v6 = v7;
      if ( v7 >= 0 || v7 == -2147024774 )
      {
        v8 = v17[0];
        v6 = CTLocalAllocPolicy::Alloc(64, (void *)v17[0], &Sid, v10[6], (void **)v10[7]);
        if ( v6 >= 0 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, int, LPVOID, unsigned int *, int, PSID, _WORD *))(*(_DWORD *)a1 + 24))(
                 *(_DWORD *)(*(_DWORD *)a1 + 24),
                 a1,
                 pv,
                 v15,
                 v8,
                 Sid,
                 v17);
          if ( v6 >= 0 )
            v6 = ConvertSidToStringSidW(Sid, StringSid) ? 0 : -2147467259;
          LocalFree(Sid);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v16);
  return v6;
}
