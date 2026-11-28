/*
 * XREFs of sub_180367890 @ 0x180367890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_791 @ 0x1802C7840 (SHELL32_791.c)
 *     sub_18030C730 @ 0x18030C730 (sub_18030C730.c)
 *     sub_18036369C @ 0x18036369C (sub_18036369C.c)
 *     sub_1803640BC @ 0x1803640BC (sub_1803640BC.c)
 *     sub_180364B38 @ 0x180364B38 (sub_180364B38.c)
 *     sub_180365794 @ 0x180365794 (sub_180365794.c)
 *     sub_180366990 @ 0x180366990 (sub_180366990.c)
 *     sub_1803669C0 @ 0x1803669C0 (sub_1803669C0.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 *     sub_18036710C @ 0x18036710C (sub_18036710C.c)
 *     sub_1803673D0 @ 0x1803673D0 (sub_1803673D0.c)
 *     sub_1804A4030 @ 0x1804A4030 (sub_1804A4030.c)
 *     sub_1804A467C @ 0x1804A467C (sub_1804A467C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180367890(__int64 a1, const ITEMIDLIST *a2, __int64 a3, IID *a4, void **a5)
{
  LPITEMIDLIST v9; // rax
  int v10; // ebx
  _WORD *v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v20; // eax
  IUnknown *v22; // [rsp+30h] [rbp-61h] BYREF
  __int64 v23; // [rsp+38h] [rbp-59h] BYREF
  ITEMIDLIST *v24; // [rsp+40h] [rbp-51h] BYREF
  LONG v25; // [rsp+48h] [rbp-49h] BYREF
  IUnknown *v26; // [rsp+50h] [rbp-41h] BYREF
  __int64 v27; // [rsp+58h] [rbp-39h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-31h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+70h] [rbp-21h] BYREF
  int v30; // [rsp+80h] [rbp-11h]

  *a5 = 0LL;
  v9 = ILCloneFirst(a2);
  v24 = v9;
  if ( v9 )
  {
    v11 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
    if ( v11 && *v11 )
    {
      v10 = sub_1804A4030(a1, 0LL, v9, 0LL, &stru_18061F0F8, &v23);
      if ( v10 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, IID *, void **))(*(_QWORD *)v23 + 40LL))(
                v23,
                v11,
                a3,
                a4,
                a5);
        goto LABEL_47;
      }
    }
    else
    {
      v13 = 0x44468CF2886D8EEBLL - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&a4->Data1 == 0x44468CF2886D8EEBLL )
        v13 = 0x99CFBD1DBACD028DuLL - *(_QWORD *)a4->Data4;
      if ( !v13 )
      {
        ppv[0] = 0LL;
        v10 = PSCreateMemoryPropertyStore(&stru_18061F1D8, ppv);
        if ( v10 >= 0 )
        {
          v10 = sub_1803640BC((__int64)a2, (__int64)&stru_18061F1D8, &v27);
          if ( v10 >= 0 )
          {
            v10 = sub_180365794((__int64)ppv[0], v27);
            if ( v10 >= 0 )
            {
              v10 = sub_180366FD4(a1 - 48, v24, (__int64)&riid, (__int64)&v23);
              if ( v10 >= 0 )
              {
                if ( (sub_18036369C(a3) & 8) == 0 && sub_18036710C(a1 - 48) )
                {
                  v14 = sub_1803669C0(a1 - 48, v23);
                  LOWORD(prgpunkStores[0]) = 19;
                  LODWORD(prgpunkStores[1]) = v14;
                  v10 = (*(__int64 (__fastcall **)(void *, void *, IUnknown **))(*(_QWORD *)ppv[0] + 48LL))(
                          ppv[0],
                          &unk_180626448,
                          prgpunkStores);
                }
                if ( v10 >= 0 )
                {
                  if ( (*(int (__fastcall **)(__int64, __int64, void *, const IID *, IUnknown **))(*(_QWORD *)v23 + 24LL))(
                         v23,
                         a3,
                         &unk_18061F088,
                         &stru_18061F1D8,
                         &v26) < 0 )
                  {
                    *a5 = 0LL;
                    v10 = (**(__int64 (__fastcall ***)(void *, IID *, void **))ppv[0])(ppv[0], a4, a5);
                  }
                  else
                  {
                    v22 = v26;
                    if ( v26 )
                      ((void (__fastcall *)(IUnknown *))v26->lpVtbl->AddRef)(v26);
                    *(_OWORD *)prgpunkStores = xmmword_18062ECC8;
                    v30 = 25;
                    if ( (int)sub_18030C730(&v22, (__int128 *)prgpunkStores, &v25) >= 0
                      && (int)sub_1804A467C(a1, 0, 1, (unsigned int)&v24, (__int64)&v25) >= 0 )
                    {
                      LOWORD(prgpunkStores[0]) = 19;
                      LODWORD(prgpunkStores[1]) = v25;
                      v10 = (*(__int64 (__fastcall **)(void *, __int128 *, IUnknown **))(*(_QWORD *)ppv[0] + 48LL))(
                              ppv[0],
                              &xmmword_18062ECC8,
                              prgpunkStores);
                    }
                    if ( v10 >= 0 )
                    {
                      prgpunkStores[0] = (IUnknown *)ppv[0];
                      prgpunkStores[1] = v26;
                      v10 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, a5);
                    }
                    ((void (__fastcall *)(IUnknown *))v26->lpVtbl->Release)(v26);
                    sub_180020794((__int64 *)&v22);
                  }
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
        }
        sub_180020794((__int64 *)ppv);
        goto LABEL_49;
      }
      v15 = 0x414857E8BC110B6DLL - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&a4->Data1 == 0x414857E8BC110B6DLL )
        v15 = 0xA5F3B25A0191C6A9uLL - *(_QWORD *)a4->Data4;
      if ( !v15 )
      {
        v10 = -2147467259;
LABEL_50:
        CoTaskMemFree(v9);
        return (unsigned int)v10;
      }
      v10 = sub_180366FD4(a1 - 48, v9, (__int64)&riid, (__int64)&v23);
      if ( v10 >= 0 )
      {
        v16 = *(_QWORD *)&a4->Data1 - 0x4810D6F97D903FCALL;
        if ( *(_QWORD *)&a4->Data1 == 0x4810D6F97D903FCALL )
          v16 = *(_QWORD *)a4->Data4 - 0x47E277016C943283LL;
        if ( v16 )
        {
          v17 = *(_QWORD *)&a4->Data1 - 0x4CB7C9513C5A1C94LL;
          if ( *(_QWORD *)&a4->Data1 == 0x4CB7C9513C5A1C94LL )
            v17 = *(_QWORD *)a4->Data4 + 0x6C31F30C6CC49245LL;
          if ( v17 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, void *, IID *, void **))(*(_QWORD *)v23 + 24LL))(
                    v23,
                    a3,
                    &unk_18061F088,
                    a4,
                    a5);
            if ( v10 >= 0 )
            {
              v10 = sub_1803673D0(a1 - 48, (int (__fastcall ***)(_QWORD, const IID *, __int64 *))*a5, v24);
              if ( v10 < 0 )
              {
                (*(void (__fastcall **)(void *))(*(_QWORD *)*a5 + 16LL))(*a5);
                *a5 = 0LL;
              }
              else
              {
                v20 = sub_180366990(v18, (__int64)v24, v19);
                sub_180364B38((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a5, v20);
              }
            }
            goto LABEL_48;
          }
        }
        v12 = SHELL32_791(v23, a4, a5);
LABEL_47:
        v10 = v12;
LABEL_48:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
LABEL_49:
    v9 = v24;
    goto LABEL_50;
  }
  return (unsigned int)-2147024882;
}
