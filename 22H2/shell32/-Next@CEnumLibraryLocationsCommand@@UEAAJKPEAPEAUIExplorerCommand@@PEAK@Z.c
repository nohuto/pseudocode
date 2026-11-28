/*
 * XREFs of ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180511490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z @ 0x1805103AC (--0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x1805119C4 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEnumLibraryLocationsCommand::Next(
        CEnumLibraryLocationsCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v5; // r15
  __int64 v8; // rsi
  int v9; // ebx
  unsigned int v10; // eax
  __int64 v11; // rdx
  CLibraryLocationCommand *v12; // rax
  CLibraryLocationCommand *v13; // r14
  unsigned int v15; // [rsp+38h] [rbp-50h] BYREF
  struct IShellItem *v16; // [rsp+40h] [rbp-48h] BYREF

  v5 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = 0LL;
  v9 = CEnumLibraryLocationsCommand::_EnsureLocations(this);
  if ( v9 < 0 )
  {
LABEL_24:
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 24LL))(
           *((_QWORD *)this + 4),
           &v15);
    if ( v9 < 0 || (v10 = v15, *((_DWORD *)this + 2) >= v15) )
    {
      v9 = 1;
    }
    else
    {
      while ( a2 != (_DWORD)v8 )
      {
        v11 = *((unsigned int *)this + 2);
        if ( (unsigned int)v11 >= v10 )
          break;
        v16 = 0LL;
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, struct IShellItem **))(**((_QWORD **)this + 4) + 32LL))(
               *((_QWORD *)this + 4),
               v11,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v16);
        if ( v9 >= 0 )
        {
          v12 = (CLibraryLocationCommand *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v12 )
            v13 = CLibraryLocationCommand::CLibraryLocationCommand(
                    v12,
                    *((struct IShellItem **)this + 2),
                    v16,
                    *((_BYTE *)this + 24));
          else
            v13 = 0LL;
          if ( v13 )
          {
            v9 = (**(__int64 (__fastcall ***)(CLibraryLocationCommand *, GUID *, __int64))v13)(
                   v13,
                   &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                   (__int64)&v5[v8]);
            if ( v9 >= 0 )
              v8 = (unsigned int)(v8 + 1);
            (*(void (__fastcall **)(CLibraryLocationCommand *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          else
          {
            v9 = -2147024882;
          }
        }
        ++*((_DWORD *)this + 2);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
        if ( v9 < 0 )
        {
          if ( (_DWORD)v8 )
          {
            do
            {
              ((void (__fastcall *)(struct IExplorerCommand *))(*v5)->lpVtbl->Release)(*v5);
              *v5++ = 0LL;
              --v8;
            }
            while ( v8 );
          }
          goto LABEL_24;
        }
        v10 = v15;
      }
    }
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)v9;
}
