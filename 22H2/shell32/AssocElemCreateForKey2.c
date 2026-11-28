/*
 * XREFs of AssocElemCreateForKey2 @ 0x18024C3A4
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x180057298 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180089620 (AssocCreateElement.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForKey2(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-18h] BYREF
  int v19[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v18 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  v8 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v18);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v19);
    v10 = QuerySourceCreateFromKey(a2, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v19);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 767LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        (const char *)(unsigned int)v10);
LABEL_16:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v19);
      goto LABEL_17;
    }
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v18)[3])(
            v18,
            *(_QWORD *)v19);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 768LL;
      goto LABEL_7;
    }
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
    v17 = 0LL;
    v13 = **v18;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    v14 = v13(v12, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v17);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, a3);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v14 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v17)(
                v17,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                a5);
        v9 = v14;
        if ( v14 >= 0 )
        {
LABEL_15:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          goto LABEL_16;
        }
        v15 = 773LL;
      }
      else
      {
        v15 = 772LL;
      }
    }
    else
    {
      v15 = 771LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2FD,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    (const char *)(unsigned int)v8);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return v9;
}
