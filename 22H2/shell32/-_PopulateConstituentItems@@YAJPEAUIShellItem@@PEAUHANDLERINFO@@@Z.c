/*
 * XREFs of ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x1803E1E7C
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x1803E0F40 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E1A28 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800EF9C4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F9AD4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _PopulateConstituentItems(struct IShellItem *a1, struct HANDLERINFO *a2)
{
  int appended; // esi
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, GUID *, __int64 *); // rdi
  HDPA *v8; // r15
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, __int64, void **); // rdi
  unsigned int v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  void *v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]

  appended = 0;
  v18 = 0LL;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 4);
  v5 = **v4;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  if ( v5(v4, &GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6, &v18) >= 0 )
  {
    v16 = 0LL;
    v6 = v18;
    v7 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v18 + 48LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
    if ( v7(v6, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v16) >= 0 )
    {
      appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
      if ( appended >= 0 )
      {
        v8 = (HDPA *)((char *)a2 + 48);
        if ( CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v8) )
        {
          if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v8, v15) )
          {
            appended = 0;
            v9 = 0;
            do
            {
              if ( v9 >= v15 )
                break;
              v17 = 0LL;
              v10 = v16;
              v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 64LL);
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
              appended = v11(v10, v9, &v17);
              if ( appended >= 0 )
              {
                v19 = 0LL;
                v20 = 0LL;
                v21 = 0LL;
                v12 = v17;
                v13 = *(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v17 + 40LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
                v20 = -1LL;
                v21 = -1LL;
                if ( v13(v12, 2147844096LL, &v19) >= 0 )
                {
                  appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                               v8,
                               v19);
                  if ( appended >= 0 )
                  {
                    v19 = 0LL;
                    v21 = 0LL;
                    v20 = 0LL;
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
              }
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
              ++v9;
            }
            while ( appended >= 0 );
          }
          else
          {
            appended = -2147024882;
          }
        }
        else
        {
          appended = -2147418113;
        }
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return (unsigned int)appended;
}
