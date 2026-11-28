/*
 * XREFs of sub_180343410 @ 0x180343410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180341730 @ 0x180341730 (sub_180341730.c)
 *     sub_180345438 @ 0x180345438 (sub_180345438.c)
 *     sub_18053EF8C @ 0x18053EF8C (sub_18053EF8C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180343410(__int64 a1, HWND a2, UINT a3, LPCITEMIDLIST *a4, IID *riid, __int64 a6, void **ppv)
{
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rax
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-61h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-11h] BYREF

  *ppv = 0LL;
  if ( !a3 )
    goto LABEL_11;
  v11 = *(_QWORD *)&riid->Data1 - 270LL;
  if ( *(_QWORD *)&riid->Data1 == 270LL )
    v11 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( v11 )
  {
LABEL_11:
    v15 = *(_QWORD *)&riid->Data1 - 136420LL;
    if ( *(_QWORD *)&riid->Data1 == 136420LL )
      v15 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( v15 )
    {
      v17 = 290LL - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&riid->Data1 == 290LL )
        v17 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
      if ( !v17 )
        return (unsigned int)-2147467259;
      v18 = *(_QWORD *)&riid->Data1 - 0x11D23C3FC46CA590LL;
      if ( *(_QWORD *)&riid->Data1 == 0x11D23C3FC46CA590LL )
        v18 = *(_QWORD *)riid->Data4 - 0x57CA05F80000E6BELL;
      if ( v18 )
      {
        if ( a3 == 1 )
        {
          v19 = a1 - 8;
          v14 = sub_180345438(a1 - 8, *a4, &stru_18061F0F8, &v23);
          if ( v14 >= 0 )
          {
            v14 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, LPCITEMIDLIST *, IID *, __int64, void **))(*(_QWORD *)v23 + 80LL))(
                    v23,
                    a2,
                    1LL,
                    a4,
                    riid,
                    a6,
                    ppv);
            if ( v14 >= 0 )
            {
              v20 = *(_QWORD *)&riid->Data1 - 136448LL;
              if ( *(_QWORD *)&riid->Data1 == 136448LL )
                v20 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
              if ( !v20 )
                sub_18053EF8C(a1 & -(__int64)(v19 != 0), *a4, &qword_1806261D8, *ppv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        else
        {
          return (unsigned int)-2147467263;
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      pdcm.hwnd = a2;
      v16 = a1 - 8;
      if ( v16 )
        pdcm.pcmcb = (IContextMenuCB *)(a1 + 32);
      else
        pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(a1 + 80);
      pdcm.psf = (IShellFolder *)(a1 & -(__int64)(v16 != 0));
      pdcm.cidl = a3;
      pdcm.apidl = a4;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
  }
  else
  {
    v12 = sub_1800B8AC0(0x848uLL);
    if ( v12 )
      v13 = sub_180341730(v12, a1 - 8, a3, (__int64)a4);
    else
      v13 = 0LL;
    if ( v13 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD *, IID *, void **))*v13)(v13, riid, ppv);
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v14;
}
