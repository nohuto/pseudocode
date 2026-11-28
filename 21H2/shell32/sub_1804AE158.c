/*
 * XREFs of sub_1804AE158 @ 0x1804AE158
 * Callers:
 *     sub_1804AB2B0 @ 0x1804AB2B0 (sub_1804AB2B0.c)
 *     sub_1804AB440 @ 0x1804AB440 (sub_1804AB440.c)
 *     sub_1804AB7B0 @ 0x1804AB7B0 (sub_1804AB7B0.c)
 *     sub_1804AB910 @ 0x1804AB910 (sub_1804AB910.c)
 *     sub_1804ABA00 @ 0x1804ABA00 (sub_1804ABA00.c)
 *     sub_1804ABA60 @ 0x1804ABA60 (sub_1804ABA60.c)
 *     sub_1804ABB80 @ 0x1804ABB80 (sub_1804ABB80.c)
 *     sub_1804ABBD0 @ 0x1804ABBD0 (sub_1804ABBD0.c)
 *     sub_1804ABD00 @ 0x1804ABD00 (sub_1804ABD00.c)
 *     sub_1804ABD60 @ 0x1804ABD60 (sub_1804ABD60.c)
 *     sub_1804AC0A0 @ 0x1804AC0A0 (sub_1804AC0A0.c)
 *     sub_1804AC510 @ 0x1804AC510 (sub_1804AC510.c)
 *     sub_1804AC630 @ 0x1804AC630 (sub_1804AC630.c)
 *     sub_1804AC6A0 @ 0x1804AC6A0 (sub_1804AC6A0.c)
 *     sub_1804AC7A0 @ 0x1804AC7A0 (sub_1804AC7A0.c)
 *     sub_1804AC7F0 @ 0x1804AC7F0 (sub_1804AC7F0.c)
 *     sub_1804AC8E0 @ 0x1804AC8E0 (sub_1804AC8E0.c)
 *     sub_1804AC940 @ 0x1804AC940 (sub_1804AC940.c)
 *     sub_1804AC990 @ 0x1804AC990 (sub_1804AC990.c)
 *     sub_1804ACAB0 @ 0x1804ACAB0 (sub_1804ACAB0.c)
 *     sub_1804ACB30 @ 0x1804ACB30 (sub_1804ACB30.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180229458 @ 0x180229458 (sub_180229458.c)
 */

__int64 __fastcall sub_1804AE158(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int128 v4; // xmm0
  __int64 v5; // rcx
  int v6; // eax
  _BYTE *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v13; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v14[11]; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+F0h] [rbp-10h] BYREF
  int v16; // [rsp+F4h] [rbp-Ch] BYREF
  _BYTE v17[24]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v18[96]; // [rsp+110h] [rbp+10h] BYREF

  v1 = a1 + 64;
  if ( *(_QWORD *)(a1 + 64) )
  {
    return 0;
  }
  else
  {
    memset(v14, 0, sizeof(v14));
    v4 = *(_OWORD *)(a1 + 48);
    v5 = *(_QWORD *)(a1 + 40);
    LODWORD(v14[2]) = 0;
    v14[1] = v4;
    *(_QWORD *)((char *)&v14[2] + 4) = 0x240000000LL;
    (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v5 + 48LL))(v5, &v14[3]);
    (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40), (char *)&v14[2] + 12);
    (*(void (__fastcall **)(_QWORD, char *, _OWORD *))(**(_QWORD **)(a1 + 40) + 32LL))(
      *(_QWORD *)(a1 + 40),
      (char *)&v14[3] + 12,
      &v14[5]);
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 40) + 152LL))(*(_QWORD *)(a1 + 40), v17) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, const IID *, char *))(**(_QWORD **)(a1 + 40) + 168LL))(
        *(_QWORD *)(a1 + 40),
        &iid,
        (char *)&v14[10] + 8);
      DWORD1(v14[5]) = 1;
      *((_QWORD *)&v14[5] + 1) = v17;
      *(_QWORD *)((char *)&v14[3] + 4) = *(_QWORD *)((char *)&v14[2] + 12);
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, _OWORD *))(**(_QWORD **)(a1 + 40) + 64LL))(
           *(_QWORD *)(a1 + 40),
           v18,
           4LL,
           &v14[6]);
    v7 = v18;
    if ( v6 < 0 )
      v7 = (_BYTE *)*((_QWORD *)&v14[6] + 1);
    *((_QWORD *)&v14[6] + 1) = v7;
    if ( (*(int (__fastcall **)(_QWORD, int *, int *))(**(_QWORD **)(a1 + 40) + 56LL))(*(_QWORD *)(a1 + 40), &v15, &v16) >= 0 )
    {
      v9 = v16 & v15 | DWORD1(v14[2]) & (unsigned int)~v15;
      DWORD1(v14[2]) = v16 & v15 | DWORD1(v14[2]) & ~v15;
    }
    v3 = sub_180229458(v9, v8, (_QWORD *)&v14[7] + 1);
    if ( v3 >= 0 )
    {
      v3 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, void *, _OWORD *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_1806508E0, &v14[8]);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( v3 >= 0 )
        {
          v3 = CoCreateInstance(&stru_180678478, 0LL, 1u, &stru_180650458, &v13);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(LPVOID, _OWORD *, const IID *, __int64))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   v14,
                   &stru_1806281D0,
                   v1);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
      }
    }
    v10 = *((_QWORD *)&v14[7] + 1);
    *((_QWORD *)&v14[7] + 1) = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    sub_180034C18((__int64 *)&v14[9]);
    sub_180034C40((__int64 *)&v14[8]);
    sub_180034C18((__int64 *)&v14[10] + 1);
  }
  return (unsigned int)v3;
}
