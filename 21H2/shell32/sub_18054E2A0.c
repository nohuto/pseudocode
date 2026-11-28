/*
 * XREFs of sub_18054E2A0 @ 0x18054E2A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180531BF0 @ 0x180531BF0 (sub_180531BF0.c)
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 *     sub_18054E780 @ 0x18054E780 (sub_18054E780.c)
 *     sub_18054E828 @ 0x18054E828 (sub_18054E828.c)
 *     sub_180551BB0 @ 0x180551BB0 (sub_180551BB0.c)
 */

__int64 __fastcall sub_18054E2A0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int16 v7; // ax
  __int64 v8; // rcx
  __int64 v9; // xmm1_8
  __int64 v11; // rcx
  LPVOID v12; // rsi
  LPITEMIDLIST ID; // rax
  __int64 v14; // rcx
  unsigned int v15; // esi
  int v16; // r15d
  unsigned __int16 *p_cb; // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  ITEMIDLIST *v19; // [rsp+48h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 88);
  v6 = -2147467259;
  if ( !v3 )
    return (unsigned int)v6;
  if ( !*(_DWORD *)(v3 + 24) )
  {
    *a3 = 0LL;
    v7 = *(_WORD *)a2;
    if ( *(_WORD *)a2 == 16396 )
    {
      v8 = *(_QWORD *)(a2 + 8);
      v7 = 16396;
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 16);
        *(_OWORD *)a2 = *(_OWORD *)v8;
        *(_QWORD *)(a2 + 16) = v9;
        v7 = *(_WORD *)a2;
      }
    }
    switch ( v7 )
    {
      case 2:
        *(_DWORD *)(a2 + 8) = *(__int16 *)(a2 + 8);
        break;
      case 3:
        break;
      case 8:
        v14 = *(_QWORD *)(a1 + 88);
        if ( !v14 )
          goto LABEL_33;
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, ITEMIDLIST **, _QWORD))(**(_QWORD **)(v14 + 104) + 24LL))(
               *(_QWORD *)(v14 + 104),
               0LL,
               0LL,
               *(_QWORD *)(a2 + 8),
               0LL,
               &v19,
               0LL);
        if ( v6 < 0 )
        {
LABEL_32:
          if ( !v6 )
            return (unsigned int)v6;
LABEL_33:
          *a3 = 0LL;
          return 1;
        }
        v15 = 0;
        v16 = sub_18054E828(a1);
        if ( v16 > 0 )
        {
          while ( (int)sub_18054E780(a1, v15, &pv) < 0
               || (unsigned int)sub_180531BF0(
                                  *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL),
                                  &v19->mkid.cb,
                                  (unsigned __int16 *)pv,
                                  0LL) )
          {
            if ( (int)++v15 >= v16 )
              goto LABEL_25;
          }
          v6 = sub_18008A634(*(const ITEMIDLIST **)(*(_QWORD *)(a1 + 88) + 128LL), v19, (LPITEMIDLIST *)&pv);
          if ( v6 >= 0 )
          {
            v6 = sub_18054C310(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL), (char *)pv, a3);
            CoTaskMemFree(pv);
          }
        }
LABEL_25:
        p_cb = &v19->mkid.cb;
LABEL_31:
        CoTaskMemFree(p_cb);
        goto LABEL_32;
      case 10:
        v11 = *(_QWORD *)(a1 + 88);
        if ( !v11 )
          goto LABEL_33;
        v6 = sub_180551BB0(v11, &pv);
        if ( v6 >= 0 )
        {
          v12 = pv;
          if ( pv )
          {
            ID = ILFindLastID(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 88) + 128LL));
            v6 = sub_18054C270((__int64)v12, (__int64)ID, a3);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
        }
        goto LABEL_32;
      default:
        return 2147500033LL;
    }
    if ( !*(_QWORD *)(a1 + 88) || (unsigned int)sub_18054E780(a1, *(unsigned int *)(a2 + 8), &v19) )
      goto LABEL_33;
    v6 = sub_18008A634(*(const ITEMIDLIST **)(*(_QWORD *)(a1 + 88) + 128LL), v19, (LPITEMIDLIST *)&pv);
    if ( v6 < 0 )
      goto LABEL_32;
    sub_18054C310(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL), (char *)pv, a3);
    p_cb = (unsigned __int16 *)pv;
    goto LABEL_31;
  }
  return (unsigned int)-2147024891;
}
