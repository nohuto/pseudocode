/*
 * XREFs of sub_18047F620 @ 0x18047F620
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800D8BF8 @ 0x1800D8BF8 (sub_1800D8BF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C4F1C @ 0x1803C4F1C (sub_1803C4F1C.c)
 *     sub_18047DEAC @ 0x18047DEAC (sub_18047DEAC.c)
 *     sub_18047DFF8 @ 0x18047DFF8 (sub_18047DFF8.c)
 *     sub_1804813D4 @ 0x1804813D4 (sub_1804813D4.c)
 *     sub_180481764 @ 0x180481764 (sub_180481764.c)
 *     sub_180481970 @ 0x180481970 (sub_180481970.c)
 *     sub_180481AA0 @ 0x180481AA0 (sub_180481AA0.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_180482D48 @ 0x180482D48 (sub_180482D48.c)
 *     sub_1804831D8 @ 0x1804831D8 (sub_1804831D8.c)
 *     sub_1804834E8 @ 0x1804834E8 (sub_1804834E8.c)
 *     sub_180483554 @ 0x180483554 (sub_180483554.c)
 *     sub_180483914 @ 0x180483914 (sub_180483914.c)
 */

__int64 __fastcall sub_18047F620(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // edi
  LPBC v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // rsi
  IBindCtx *v10; // r14
  __int64 v11; // rdx
  char v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  BOOL v19; // eax
  int v20; // eax
  int v21; // ecx
  int v22; // r9d
  int v23; // esi
  LPBC v25; // [rsp+30h] [rbp-50h] BYREF
  void *v26; // [rsp+38h] [rbp-48h] BYREF
  IBindCtx *v27; // [rsp+40h] [rbp-40h] BYREF
  int (__fastcall ***v28)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h] BYREF
  __int64 v30; // [rsp+58h] [rbp-28h] BYREF
  void *v31; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v32[16]; // [rsp+68h] [rbp-18h] BYREF

  v4 = sub_180483914(*(unsigned int *)(a1 + 232), a2, &v30);
  if ( v4 >= 0 )
  {
    v4 = sub_18047DEAC(v3, v30, &v25);
    if ( v4 < 0 )
    {
LABEL_39:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      goto LABEL_40;
    }
    v5 = v25;
    v4 = sub_1800D8BF8(0LL, *(const ITEMIDLIST **)(a1 + 88), v25, &v28);
    if ( v4 < 0 )
    {
LABEL_38:
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
      goto LABEL_39;
    }
    v8 = *(unsigned int *)(a1 + 172);
    v9 = 0LL;
    v27 = 0LL;
    v10 = 0LL;
    v26 = 0LL;
    v31 = 0LL;
    v25 = 0LL;
    if ( (unsigned int)sub_1804834E8(a1, v6, v7, v8) )
    {
      if ( (v12 & 0x18) != 0 )
      {
        v27 = *(IBindCtx **)(a1 + 128);
        ((void (__fastcall *)(IBindCtx *))v27->lpVtbl->AddRef)(v27);
        if ( (*(_BYTE *)(a1 + 172) & 8) != 0 )
          sub_180481AA0(a1, v28);
        goto LABEL_10;
      }
      v4 = sub_1803C4F1C(*(_QWORD *)(a1 + 88), v11, &v27);
      if ( v4 >= 0 )
      {
        v15 = sub_180481764(a1, v28, v27, &v31);
        v9 = v31;
        v4 = v15;
LABEL_10:
        if ( v4 >= 0 )
        {
          if ( (qword_180705B40 & 4) != 0 )
            sub_180085790(v16, &stru_18064AB80, v14, 1u, (PEVENT_DATA_DESCRIPTOR)v32);
          v4 = sub_1804813D4(a1, v27, &v29);
          if ( v4 >= 0 )
          {
            v31 = 0LL;
            v10 = v27;
            v18 = *(_QWORD *)(a1 + 88);
            v27 = 0LL;
            v25 = v10;
            v26 = v9;
            v4 = sub_1803C4F1C(v18, v13, &v27);
            if ( v4 >= 0 )
              v4 = sub_180481970(a1, v29, (_DWORD)v27, (_DWORD)v28, 0, (__int64)&v31);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          if ( (qword_180705B40 & 4) != 0 )
            sub_180085790(v17, &stru_18064A960, v14, 1u, (PEVENT_DATA_DESCRIPTOR)v32);
        }
      }
    }
    else
    {
      if ( (v12 & 1) != 0 )
      {
        v19 = sub_18047DFF8(v28);
        v20 = sub_180482668(a1, v28, !v19);
      }
      else
      {
        v4 = sub_1803C4F1C(*(_QWORD *)(a1 + 88), v11, &v27);
        if ( v4 < 0 )
          goto LABEL_24;
        v20 = sub_180481764(a1, v28, v27, &v31);
      }
      v4 = v20;
    }
LABEL_24:
    if ( v27
      && !*(_DWORD *)(a1 + 64)
      && ((unsigned int)sub_1804834E8(a1, v13, v14, v27) || (*(_BYTE *)(a1 + 172) & 1) == 0) )
    {
      v23 = sub_180482D48(v21, 1, (_DWORD)v28, v22, (__int64)&v31, *(_QWORD *)(a1 + 120));
      if ( v23 >= 0 )
      {
        if ( v10 != *(IBindCtx **)(a1 + 128) )
          v23 = sub_180482D48(a1, 0, (_DWORD)v28, (_DWORD)v10, (__int64)&v26, *(_QWORD *)(a1 + 128));
        if ( v23 >= 0 )
        {
          if ( (*(_BYTE *)(a1 + 172) & 4) != 0 )
            sub_180483554(a1);
          sub_1804831D8(a1, (_DWORD)v28, a1 + 104, a1 + 112, (__int64)v27);
        }
      }
      if ( v4 >= 0 )
        v4 = v23;
    }
    sub_180034C40((__int64 *)&v27);
    sub_18002BDEC(&v31);
    sub_180034C40((__int64 *)&v25);
    sub_18002BDEC(&v26);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v28)[2])(v28);
    goto LABEL_38;
  }
LABEL_40:
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224), (unsigned int)v4);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 40LL))(*(_QWORD *)(a1 + 224), (unsigned int)v4);
  return 0LL;
}
