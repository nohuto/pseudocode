/*
 * XREFs of ?GetState@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18031FCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ @ 0x18032107C (-_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHideSelectedCommand::GetState(
        CHideSelectedCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // edi
  bool v7; // bp
  bool v8; // si
  unsigned int v9; // r14d
  int v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-44h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0;
  v6 = 0;
  if ( !a2 || CHideSelectedCommand::_InRecycleBin((CHideSelectedCommand *)((char *)this - 16)) )
    goto LABEL_23;
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v12);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v7 = 1;
  v8 = 1;
  v9 = 0;
  if ( !v12 )
  {
LABEL_19:
    if ( v6 < 0 )
      return (unsigned int)v6;
    if ( v8 )
    {
      if ( v7 )
        *a4 |= 8u;
      return (unsigned int)v6;
    }
LABEL_23:
    *a4 |= 1u;
    return (unsigned int)v6;
  }
  while ( v6 >= 0 )
  {
    if ( v7 || v8 )
    {
      v13 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, v9, &v13);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(v13, 1074266112LL, &v11);
        if ( v6 >= 0 )
        {
          v7 = v7 && (v11 & 0x80000) != 0;
          v8 = v8 && (v11 & 0x40000000) != 0;
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
      if ( ++v9 < v12 )
        continue;
    }
    goto LABEL_19;
  }
  return (unsigned int)v6;
}
