/*
 * XREFs of sub_18056FAD0 @ 0x18056FAD0
 * Callers:
 *     sub_18056DA90 @ 0x18056DA90 (sub_18056DA90.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180561660 @ 0x180561660 (sub_180561660.c)
 */

__int64 __fastcall sub_18056FAD0(__int64 a1, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 *v5; // rsi
  unsigned int v6; // ebp
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF

  v5 = (__int64 *)(a1 + 520);
  v6 = sub_180561660((_BYTE *)a1, a2, a3);
  sub_180034C40(v5);
  if ( a2 )
    ((void (__fastcall *)(IUnknown *, const IID *, __int64))a2->lpVtbl->QueryInterface)(a2, &stru_18061BF50, a1 + 520);
  if ( *v5 )
  {
    if ( (*(_DWORD *)(a1 + 424) & 0x200) != 0
      && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)*v5 + 128LL))(*v5, 0LL, &v10) >= 0 )
    {
      v7 = sub_1800B8AC0(0x38uLL);
      v8 = v7;
      if ( v7 )
      {
        *v7 = 56;
        v7[1] = 16;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)*v5 + 144LL))(*v5, v10, v7) >= 0 )
          *(_DWORD *)(a1 + 540) = v8[12];
        sub_18011498C(v8);
      }
    }
  }
  return v6;
}
