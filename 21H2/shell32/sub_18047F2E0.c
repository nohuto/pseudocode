/*
 * XREFs of sub_18047F2E0 @ 0x18047F2E0
 * Callers:
 *     sub_180483A54 @ 0x180483A54 (sub_180483A54.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800D5798 @ 0x1800D5798 (sub_1800D5798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B4624 @ 0x1802B4624 (sub_1802B4624.c)
 *     sub_18044CC1C @ 0x18044CC1C (sub_18044CC1C.c)
 *     sub_18047DFF8 @ 0x18047DFF8 (sub_18047DFF8.c)
 */

__int64 __fastcall sub_18047F2E0(__int64 a1, __int64 *a2)
{
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, const IID *, void **); // rdx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-28h] BYREF

  v4 = sub_1800358A8((char *)a2[2], (_QWORD *)(a1 + 88));
  if ( v4 >= 0 )
  {
    if ( sub_1802B4624((_QWORD *)(a1 + 104), 128) && sub_1802B4624((_QWORD *)(a1 + 112), 32) )
    {
      v4 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 88), 0LL, &stru_18061F0F8, &ppv);
      if ( v4 >= 0 )
      {
        if ( sub_18047DFF8((int (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv) )
          IUnknown_Set((IUnknown **)(a1 + 96), (IUnknown *)a2[9]);
        else
          v4 = sub_18044CC1C(a2[9], (_QWORD *)(a1 + 96));
        if ( v4 >= 0 )
        {
          v5 = *a2;
          *(_QWORD *)(a1 + 224) = *a2;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          *(_DWORD *)(a1 + 168) = *((_DWORD *)a2 + 16);
          *(_DWORD *)(a1 + 172) = *((_DWORD *)a2 + 2);
          *(_DWORD *)(a1 + 144) = *((_DWORD *)a2 + 14);
          *(_DWORD *)(a1 + 148) = *((_DWORD *)a2 + 15);
          *(_DWORD *)(a1 + 232) = *((_DWORD *)a2 + 26);
          *(_QWORD *)(a1 + 136) = a2[11];
          v6 = a2[3];
          *(_QWORD *)(a1 + 120) = v6;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
          v7 = a2[10];
          if ( v7 )
          {
            *(_QWORD *)(a1 + 128) = v7;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
          }
          v8 = a2[12];
          if ( v8 )
          {
            v14 = 1;
            v13 = v8;
            sub_180018090((__int64 *)(a1 + 80));
            sub_180022C38((__int64 *)(a1 + 80), (__int64)&stru_1806222C0, &v13, &v14);
          }
          v9 = a2[6];
          *(_QWORD *)(a1 + 160) = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          v10 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))ppv;
          *(_OWORD *)(a1 + 200) = *(_OWORD *)&xmmword_180622258;
          *(_DWORD *)(a1 + 216) = 0;
          sub_1800D5798(0LL, v10, a1 + 200);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
