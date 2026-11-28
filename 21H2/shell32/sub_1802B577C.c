/*
 * XREFs of sub_1802B577C @ 0x1802B577C
 * Callers:
 *     sub_1802B4800 @ 0x1802B4800 (sub_1802B4800.c)
 *     sub_1802B4BD0 @ 0x1802B4BD0 (sub_1802B4BD0.c)
 *     sub_1802B4DC0 @ 0x1802B4DC0 (sub_1802B4DC0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180212C7C @ 0x180212C7C (sub_180212C7C.c)
 *     sub_1802B5C38 @ 0x1802B5C38 (sub_1802B5C38.c)
 *     sub_1802B5F20 @ 0x1802B5F20 (sub_1802B5F20.c)
 */

__int64 __fastcall sub_1802B577C(__int64 a1, unsigned int a2, ITEMIDLIST **a3, LPITEMIDLIST *a4)
{
  ITEMIDLIST *v4; // rbx
  __int64 v9; // rax
  int v10; // edi
  const ITEMIDLIST *ID; // rax
  __int64 v12; // r8
  int v13; // r9d
  int v14; // eax
  ITEMIDLIST *v15; // r15
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  ITEMIDLIST *v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v9 = sub_180049680(*(int **)(a1 + 160), (int)a2);
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v9 + 8) + 40LL))(*(_QWORD *)(v9 + 8), &v19);
  if ( v10 >= 0 )
  {
    if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 136))(
           *(_QWORD *)(a1 + 136),
           &stru_180622598,
           &v20) >= 0 )
    {
      pv = 0LL;
      sub_1802B5C38(a1, a2, &pv);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID, ITEMIDLIST **))(*(_QWORD *)v20 + 160LL))(
              v20,
              v19,
              *(unsigned int *)(a1 + 96),
              pv,
              &v18);
      if ( v10 >= 0 )
      {
        if ( a4 )
          v10 = sub_18008A634(*(const ITEMIDLIST **)(a1 + 128), v18, a4);
        if ( v10 >= 0 && a3 )
        {
          *a3 = v18;
          v18 = 0LL;
        }
        else
        {
          v4 = v18;
        }
        CoTaskMemFree(v4);
      }
      sub_180034C40((__int64 *)&pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      goto LABEL_27;
    }
    ID = ILFindLastID(*(LPCITEMIDLIST *)(a1 + 128));
    if ( *(_DWORD *)(a1 + 104) == -1 )
      v14 = sub_180212C7C(ID, &v19, v12, &pv);
    else
      v14 = sub_1802B5F20((_DWORD)ID, v19, *(_DWORD *)(a1 + 104), v13, (__int64)&pv);
    v10 = v14;
    if ( v14 < 0 )
    {
LABEL_27:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      return (unsigned int)v10;
    }
    v15 = (ITEMIDLIST *)pv;
    if ( a4 )
    {
      v10 = sub_1800F7CB0(*(unsigned __int16 **)(a1 + 128), (ITEMIDLIST **)&pv);
      if ( v10 < 0 )
      {
LABEL_26:
        CoTaskMemFree(v15);
        goto LABEL_27;
      }
      v10 = sub_18008A634((const ITEMIDLIST *)pv, v15, a4);
      CoTaskMemFree(pv);
    }
    if ( v10 >= 0 && a3 )
    {
      *a3 = v15;
      v15 = 0LL;
    }
    goto LABEL_26;
  }
  return (unsigned int)v10;
}
