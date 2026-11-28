/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z @ 0x69AB78D6
 * Callers:
 *     ?Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z @ 0x69AB80A0 (-Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 *     ??$As@UIPersistString2@@@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPersistString2@@@WRL@Microsoft@@@Details@12@@Z @ 0x6996B007 (--$As@UIPersistString2@@@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??B?$ComPtr@UIQuerySource@@@WRL@Microsoft@@QBEPQBoolStruct@Details@12@HXZ @ 0x69991250 (--B-$ComPtr@UIQuerySource@@@WRL@Microsoft@@QBEPQBoolStruct@Details@12@HXZ.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@PBG0@Z @ 0x69992356 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIQuerySource@@@_ea_69992356.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YGJPBG0PAPAUIQuerySource@@@Z @ 0x69A6DE04 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YGJPBG0PAPAUIQuerySource@@@Z.c)
 *     ?IsProgIdFeaturedApp@@YG_NPBG@Z @ 0x69AB896F (-IsProgIdFeaturedApp@@YG_NPBG@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ @ 0x69AB8BBA (-Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ.c)
 */

int __userpurge AssocElementCreateAndInitForOpenWith@<eax>(
        _WORD *a1@<edx>,
        int a2@<ecx>,
        const struct _GUID *a3,
        char *a4,
        HKEY a5,
        const unsigned __int16 *a6,
        const struct _GUID *a7,
        void **a8)
{
  void *v10; // eax
  int v11; // esi
  int *v12; // ecx
  const char *v13; // eax
  const char *StateRepositoryQuerySource; // eax
  const unsigned __int16 *v16; // [esp+0h] [ebp-38h]
  const struct _GUID *v17; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-34h]
  const struct _GUID *v19; // [esp+4h] [ebp-34h]
  struct IQuerySource **v20; // [esp+8h] [ebp-30h]
  void *v21; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v22; // [esp+20h] [ebp-18h] BYREF
  void *v23[4]; // [esp+24h] [ebp-14h] BYREF
  int v24; // [esp+34h] [ebp-4h]
  wil::details::in1diag3 *retaddr; // [esp+3Ch] [ebp+4h]

  v22 = 0;
  *(_DWORD *)a6 = 0;
  v24 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
  v10 = (void *)AssocCreateElement(a2, (unsigned int)&_GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v22);
  v11 = (int)v10;
  if ( (int)v10 >= 0 )
  {
    DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource((int *)v23, (int)a4, (int)a1);
    LOBYTE(v24) = 1;
    if ( Microsoft::WRL::ComPtr<IQuerySource>::operator int Microsoft::WRL::Details::BoolStruct::*(v23) == -1 )
    {
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v12);
      v13 = (const char *)QuerySourceCreateFromKey(a3, a4, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v23);
      if ( (int)v13 >= 0 )
        goto LABEL_11;
      if ( v13 != (const char *)-2147024894 )
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x440,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          v13,
          (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          a4,
          a1);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
      StateRepositoryQuerySource = (const char *)StateRepoHelpers::CreateStateRepositoryQuerySource(
                                                   (int)a1,
                                                   (int)a4,
                                                   (StateRepoHelpers *)v23,
                                                   v16,
                                                   v18,
                                                   v20);
      v11 = (int)StateRepositoryQuerySource;
      if ( StateRepositoryQuerySource != (const char *)-2147023741
        && StateRepositoryQuerySource != (const char *)-2147024894 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x447,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          StateRepositoryQuerySource,
          (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          a4,
          a1);
      }
    }
    if ( v11 < 0 )
    {
LABEL_25:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
      goto LABEL_26;
    }
LABEL_11:
    if ( !IsEqualGUID((const struct _GUID *)v16, (const struct _GUID *)v18) && !IsEqualGUID(v17, v19)
      || (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *))(*(_DWORD *)v23[0] + 28))(
           *(_DWORD *)(*(_DWORD *)v23[0] + 28),
           v23[0],
           0,
           L"NoOpenWith") < 0
      || a4 && IsProgIdFeaturedApp((const unsigned __int16 *)v17) )
    {
      v11 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v22 + 12))(
              *(_DWORD *)(*(_DWORD *)v22 + 12),
              v22,
              v23[0]);
      if ( v11 >= 0 )
      {
        v21 = 0;
        LOBYTE(v24) = 2;
        v11 = Microsoft::WRL::ComPtr<IObjectWithQuerySource>::As<IPersistString2>((_DWORD ***)&v22, (int *)&v21);
        if ( v11 >= 0 )
        {
          if ( *a1 )
            v11 = (*(int (__thiscall **)(_DWORD, void *, _WORD *))(*(_DWORD *)v21 + 16))(
                    *(_DWORD *)(*(_DWORD *)v21 + 16),
                    v21,
                    a1);
          else
            v11 = 0;
          if ( v11 >= 0 )
            v11 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const unsigned __int16 *))v22)(
                    **(_DWORD **)v22,
                    v22,
                    &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                    a6);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
      }
    }
    else
    {
      v11 = -2147023741;
    }
    goto LABEL_25;
  }
  wil::details::in1diag3::_Log_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    v10,
    (unsigned int)v16,
    (const char *)v18,
    (int)v20);
LABEL_26:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
  return v11;
}
