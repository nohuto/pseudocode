/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180013A9C
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180013918 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x180013D70 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1800140B8 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180089620 (AssocCreateElement.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800BB338 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x1802A5EF0 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802A60B4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        HKEY a3,
        WCHAR *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // eax
  int v11; // ebx
  __int64 DynamicProgIdManager; // rax
  int v13; // eax
  struct IQuerySource **v14; // r9
  unsigned int StateRepositoryQuerySource; // eax
  unsigned __int64 v16; // rbx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, void **); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  int v20; // [rsp+20h] [rbp-48h]
  unsigned __int16 v21[4]; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, void **); // [rsp+48h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  *a6 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v10 = AssocCreateElement(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v22);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4A2,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)v10,
      v20);
  if ( v11 >= 0 )
  {
    DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(&v23);
    DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(v21, DynamicProgIdManager, a4, a2);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
    if ( !*(_QWORD *)v21 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
      v13 = QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v21);
      if ( v13 >= 0 )
      {
LABEL_12:
        if ( (*(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 != *(_QWORD *)&a1->Data1
           || *(_QWORD *)CLSID_AssocFixedProgidElement.Data4 != *(_QWORD *)a1->Data4)
          && (*(_QWORD *)&CLSID_AssocProtocolElement.Data1 != *(_QWORD *)&a1->Data1
           || *(_QWORD *)CLSID_AssocProtocolElement.Data4 != *(_QWORD *)a1->Data4)
          || (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)v21 + 56LL))(
               *(_QWORD *)v21,
               0LL,
               L"NoOpenWith") < 0 )
        {
LABEL_22:
          v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **), _QWORD))(*v22)[3])(
                  v22,
                  *(_QWORD *)v21);
          if ( v11 >= 0 )
          {
            v23 = 0LL;
            v17 = v22;
            v18 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))**v22;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
            v11 = v18(v17, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v23);
            if ( v11 >= 0 )
            {
              if ( *a2 )
                v11 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v23 + 32LL))(v23, a2);
              else
                v11 = 0;
              if ( v11 >= 0 )
                v11 = (**v22)(v22, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
          }
          goto LABEL_30;
        }
        if ( a4 )
        {
          v16 = 0LL;
          while ( !IsProgIdInList(a4, off_1805D3178[v16]) )
          {
            v16 += 2LL;
            if ( v16 >= 2 )
              goto LABEL_21;
          }
          goto LABEL_22;
        }
LABEL_21:
        v11 = -2147023741;
LABEL_30:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
        goto LABEL_31;
      }
      if ( v13 != -2147024894 )
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x4AD,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v13,
          (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          (const char *)a4,
          a2);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     (StateRepoHelpers *)a4,
                                     a2,
                                     v21,
                                     v14);
      v11 = StateRepositoryQuerySource;
      if ( StateRepositoryQuerySource != -2147023741 && StateRepositoryQuerySource != -2147024894 )
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x4B4,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)StateRepositoryQuerySource,
          (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          (const char *)a4,
          a2);
    }
    if ( v11 < 0 )
      goto LABEL_30;
    goto LABEL_12;
  }
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  return (unsigned int)v11;
}
