/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804E1B34
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804E16F0 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??R?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEBAJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z @ 0x1804DFB50 (--R-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEBAJPEAUIShellItem2@@W4DEST.c)
 *     ?CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z @ 0x1804E034C (-CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoDestItemsList::_AddDestinationList(
        CAutoDestItemsList *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  char v10; // al
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, GUID *, struct IShellItem **); // rdi
  __int64 v14; // r8
  int v15; // eax
  _BYTE v17[8]; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v18; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v21);
  if ( v8 >= 0 && v21 < *((_DWORD *)this + 7) )
  {
    v20 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    v8 = v9(a2, a3, *((unsigned int *)this + 7), 0LL, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v20);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v19);
      if ( v8 >= 0 )
      {
        v10 = 0;
        v17[0] = 0;
        v11 = 0;
        if ( v19 )
        {
          while ( !v10 )
          {
            v18 = 0LL;
            v12 = v20;
            v13 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v20 + 32LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            v8 = v13(v12, v11, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v18);
            if ( v8 >= 0
              && (int)CAutoDestItemsList::CheckForDuplicateItem(this, v18) >= 0
              && (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::operator()(
                        a4,
                        (__int64)v18,
                        a3,
                        (__int64)v17) >= 0
              && !v17[0] )
            {
              LOBYTE(v14) = a3 == 0;
              v15 = (*(__int64 (__fastcall **)(CAutoDestItemsList *, struct IShellItem *, __int64))(*(_QWORD *)this
                                                                                                  + 16LL))(
                      this,
                      v18,
                      v14);
              if ( v15 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  230LL,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                  (const char *)(unsigned int)v15);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            if ( ++v11 >= v19 )
              break;
            v10 = v17[0];
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  }
  return (unsigned int)v8;
}
