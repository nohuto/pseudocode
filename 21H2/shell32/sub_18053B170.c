/*
 * XREFs of sub_18053B170 @ 0x18053B170
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     ILGetNext @ 0x18010DE20 (ILGetNext.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053B79C @ 0x18053B79C (sub_18053B79C.c)
 *     sub_18053BD90 @ 0x18053BD90 (sub_18053BD90.c)
 */

__int64 __fastcall sub_18053B170(int a1, ITEMIDLIST *a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // rsi
  LPITEMIDLIST v10; // rax
  LPITEMIDLIST v11; // rbp
  int v12; // ebx
  __int64 v13; // rax
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  v10 = ILGetNext(a2);
  v11 = v10;
  if ( v10 && v10->mkid.cb )
  {
    v12 = sub_18004BD04(&a2->mkid.cb, (__int64 *)pv);
    if ( v12 >= 0 )
    {
      v12 = sub_18053BD90(a1 - 8, pv[0], a3, (unsigned int)&stru_18061F0F8, (__int64)&a5);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, __int64, _QWORD *, __int64))(*(_QWORD *)a5 + 40LL))(
                a5,
                v11,
                a3,
                a4,
                v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
      }
      CoTaskMemFree(pv[0]);
    }
  }
  else
  {
    v13 = *a4 - 0x11CE42CB55272A00LL;
    if ( *a4 == 0x11CE42CB55272A00LL )
      v13 = a4[1] - 0x51B84B00AA003581LL;
    if ( v13 )
      return (unsigned int)sub_18053BD90(a1 - 8, (_DWORD)a2, a3, (_DWORD)a4, v5);
    else
      return (unsigned int)sub_18053B79C(a2, a4, v5);
  }
  return (unsigned int)v12;
}
