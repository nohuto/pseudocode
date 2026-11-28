/*
 * XREFs of sub_180523280 @ 0x180523280
 * Callers:
 *     sub_180523EF0 @ 0x180523EF0 (sub_180523EF0.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A0D4 @ 0x18028A0D4 (sub_18028A0D4.c)
 *     sub_1805237F0 @ 0x1805237F0 (sub_1805237F0.c)
 *     sub_180523974 @ 0x180523974 (sub_180523974.c)
 */

__int64 __fastcall sub_180523280(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  int v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+54h] [rbp-1Ch] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064C170, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  v5 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 32), &riid, &ppv);
  if ( v5 >= 0 )
  {
    v16 = 0;
    v17 = 0;
    v5 = sub_18028A0D4((__int64)ppv, 2u, (__int64)&stru_180651780, &v14);
    if ( v5 < 0 )
      goto LABEL_43;
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v14)(v14, &unk_18062BC60, &v12);
    if ( v5 < 0 )
    {
LABEL_33:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v5 >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        if ( v16 || !v17 )
        {
          v9 = *(_DWORD *)(a1 + 56);
          if ( (v9 & 0x10) == 0 )
          {
            v10 = 0LL;
            goto LABEL_40;
          }
        }
        else
        {
          v9 = *(_DWORD *)(a1 + 56);
        }
        v10 = 1LL;
LABEL_40:
        if ( (v9 & 2) != 0 || (_DWORD)v10 )
          sub_1805237F0(v8, ppv, v10);
      }
LABEL_43:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(a1 + 56) & 0x10) != 0 )
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v16);
      if ( v5 >= 0 )
      {
        if ( (*(_BYTE *)(a1 + 56) & 2) != 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 112LL))(v14, a1 + 76);
        if ( v5 >= 0 )
        {
          if ( (*(_BYTE *)(a1 + 56) & 4) != 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v14 + 96LL))(
                   v14,
                   1LL,
                   *(_DWORD *)(a1 + 72) != 0);
          if ( v5 >= 0 )
          {
            if ( (*(_BYTE *)(a1 + 56) & 8) != 0 )
            {
              v5 = sub_18001DC5C((__int64)ppv, 0LL, v7, (__int64)&riid, &v13);
              if ( v5 < 0 )
                goto LABEL_32;
              v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL))(
                     v13,
                     2147844096LL,
                     pv);
              if ( v5 >= 0 )
              {
                v5 = sub_180523974(a1, v12, pv[0]);
                CoTaskMemFree(pv[0]);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            if ( v5 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
              {
                pv[0] = 0LL;
                if ( !*(_QWORD *)(a1 + 48) )
                {
                  v5 = -2147467259;
                  goto LABEL_32;
                }
                v5 = sub_180055CD8((__int64 *)(a1 + 48), &stru_18061F048, pv, 1);
                if ( v5 < 0 )
                  goto LABEL_32;
                v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 88LL))(
                       v12,
                       pv[0],
                       *(unsigned int *)(a1 + 64),
                       *(unsigned int *)(a1 + 68),
                       &v13);
                if ( v5 >= 0 )
                {
                  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v17);
                  if ( (_DWORD)v13 )
                    WinSqmSetDWORD(0LL, 6578LL, *(unsigned int *)(a1 + 60));
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
              }
              if ( v5 >= 0 )
                v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 104LL))(v12, *(_QWORD *)(a1 + 8));
            }
          }
        }
      }
    }
LABEL_32:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_33;
  }
LABEL_44:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064C0F0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  return (unsigned int)v5;
}
