/*
 * XREFs of sub_1803AE390 @ 0x1803AE390
 * Callers:
 *     sub_1803AF884 @ 0x1803AF884 (sub_1803AF884.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AD0D0 @ 0x1803AD0D0 (sub_1803AD0D0.c)
 *     sub_1803AD55C @ 0x1803AD55C (sub_1803AD55C.c)
 *     sub_1803ADD94 @ 0x1803ADD94 (sub_1803ADD94.c)
 *     sub_1803AF388 @ 0x1803AF388 (sub_1803AF388.c)
 */

__int64 __fastcall sub_1803AE390(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // rcx
  int v6; // eax
  LPSTREAM v7; // rcx
  HGLOBAL v8; // rax
  void *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // zf
  __int64 (__fastcall ***v13)(_QWORD, const IID *, _QWORD *); // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  IStream *v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-18h] BYREF
  LPSTREAM ppstm; // [rsp+40h] [rbp-10h] BYREF

  v15 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( *(_DWORD *)(a1 + 36) == 3 )
  {
    v4 = sub_1803AF388();
    goto LABEL_24;
  }
  if ( (int)sub_1803ADD94(a1, a2, &v18) < 0 )
  {
    v4 = (**a2)(a2, &unk_180660AE0, (__int64 *)&v17);
    if ( v4 < 0 )
      goto LABEL_24;
    v5 = v17;
  }
  else
  {
    v5 = v18;
  }
  v4 = (**v5)(v5, &stru_180623478, &v15);
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 36) != 2 || *(_DWORD *)(a1 + 48) )
    {
      v8 = sub_1803AD55C(*(HGLOBAL *)(a1 + 64));
      v9 = v8;
      if ( !v8 )
      {
        v4 = -2147024882;
        goto LABEL_23;
      }
      v4 = CreateStreamOnHGlobal(v8, 1, &ppstm);
      if ( v4 < 0 )
      {
        GlobalFree(v9);
        goto LABEL_23;
      }
      v12 = *(_DWORD *)(a1 + 36) == 2;
      v16 = 0LL;
      if ( v12 )
        v4 = sub_1803AD0D0(v11, v10, (LPBC *)&v16);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, LPSTREAM))(*(_QWORD *)v15 + 32LL))(v15, ppstm);
      sub_180034C40((__int64 *)&v16);
      v7 = ppstm;
    }
    else
    {
      if ( (**(int (__fastcall ***)(__int64, void *, LPBC *))v15)(v15, &unk_180623488, (LPBC *)&v16) < 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, *(unsigned int *)(a1 + 76));
        goto LABEL_23;
      }
      v6 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD))v16->lpVtbl->Seek)(
             v16,
             *(_QWORD *)(a1 + 88),
             *(unsigned int *)(a1 + 76));
      v7 = v16;
      v4 = v6;
    }
    ((void (__fastcall *)(LPSTREAM))v7->lpVtbl->Release)(v7);
LABEL_23:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_24:
  sub_180034C18((__int64 *)&v18);
  v13 = v17;
  v17 = 0LL;
  if ( v13 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v13)[2])(v13);
  return (unsigned int)v4;
}
