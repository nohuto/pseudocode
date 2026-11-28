/*
 * XREFs of sub_1800E7EC8 @ 0x1800E7EC8
 * Callers:
 *     sub_1800E7C4C @ 0x1800E7C4C (sub_1800E7C4C.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     sub_1800E7CB4 @ 0x1800E7CB4 (sub_1800E7CB4.c)
 *     sub_1800E7D48 @ 0x1800E7D48 (sub_1800E7D48.c)
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 *     sub_1800E9E80 @ 0x1800E9E80 (sub_1800E9E80.c)
 *     sub_1800F3F4C @ 0x1800F3F4C (sub_1800F3F4C.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180532D48 @ 0x180532D48 (sub_180532D48.c)
 */

__int64 __fastcall sub_1800E7EC8(__int64 a1, char *a2, __int64 a3)
{
  int v4; // r15d
  __int64 v5; // rcx
  unsigned int v7; // ebx
  int v8; // esi
  int v9; // r13d
  int v10; // r14d
  int v11; // eax
  BOOL v12; // eax
  __int64 v13; // rdx
  __int64 v15; // r8
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v17[2]; // [rsp+38h] [rbp-18h] BYREF

  v4 = a3;
  v5 = 1LL;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(1LL, &stru_18064B2A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  v7 = 0;
  pv = 0LL;
  v8 = -2147467259;
  v9 = 0;
  v10 = v4 & 0xF000;
  if ( (v4 & 0xF000) == 0 )
  {
    v11 = sub_1800358A8(a2, &pv);
LABEL_5:
    v8 = v11;
    goto LABEL_6;
  }
  if ( v10 != 4096 )
  {
    if ( v10 != 0x2000 )
    {
      if ( v10 != 0x4000 && v10 != 0x8000 )
        goto LABEL_19;
      v8 = sub_1800E9E80(a1 + 136, v17);
      if ( v8 >= 0 )
      {
        v15 = 0xFFFFFFFFLL;
        if ( v10 != 0x4000 )
          v15 = 1LL;
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v17[0] + 48LL))(
               v17[0],
               (a1 + 136) & -(__int64)(a1 != 0),
               v15);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
      }
      v9 = 1;
      goto LABEL_6;
    }
    v5 = *(_QWORD *)(a1 + 312);
    if ( !v5 || !*(_WORD *)v5 )
      goto LABEL_19;
    v11 = sub_1800F7CB0(v5, &pv);
    goto LABEL_5;
  }
  v5 = *(_QWORD *)(a1 + 312);
  if ( v5 )
  {
    v11 = sub_18008A634((const ITEMIDLIST *)v5, (const ITEMIDLIST *)a2, (LPITEMIDLIST *)&pv);
    goto LABEL_5;
  }
LABEL_6:
  if ( pv && !(unsigned int)sub_1800F3F4C(*(IUnknown **)(a1 + 120)) )
  {
    v12 = sub_1800E7CB4(*(IUnknown **)(a1 + 120));
    v13 = 0LL;
    if ( !v12 )
      v13 = *(_QWORD *)(a1 + 472);
    if ( (int)sub_1800E7D48((ITEMIDLIST *)pv, v13, (LPITEMIDLIST *)v17) >= 0 )
    {
      sub_180059218((volatile __int64 *)&pv, v17[0]);
      CoTaskMemFree(v17[0]);
    }
  }
  if ( v8 >= 0 && !v9 )
  {
    *(_DWORD *)(a1 + 656) = 0;
    if ( (v4 & 0x100) != 0 )
    {
      if ( (unsigned int)sub_180532D48(-(__int64)(a1 != 0) & (a1 + 16), 0LL) )
        v4 = 0x100000;
      else
        *(_DWORD *)(a1 + 656) = 1;
    }
    if ( (*(_BYTE *)(a1 + 288) & 8) == 0 && (v4 & 0x100000) == 0 )
      v7 = 1;
    v8 = sub_1800E8FE8(a1, pv, v7);
    CoTaskMemFree(pv);
  }
LABEL_19:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_18064AB90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  return (unsigned int)v8;
}
