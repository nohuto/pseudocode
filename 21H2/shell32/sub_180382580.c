/*
 * XREFs of sub_180382580 @ 0x180382580
 * Callers:
 *     sub_180159950 @ 0x180159950 (sub_180159950.c)
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180386334 @ 0x180386334 (sub_180386334.c)
 *     sub_180387890 @ 0x180387890 (sub_180387890.c)
 *     sub_180388064 @ 0x180388064 (sub_180388064.c)
 *     sub_180531BF0 @ 0x180531BF0 (sub_180531BF0.c)
 */

__int64 __fastcall sub_180382580(__int64 a1, __int64 a2, const ITEMIDLIST *a3, const ITEMIDLIST *a4)
{
  unsigned int v8; // ebx
  LPITEMIDLIST v9; // rsi
  LPITEMIDLIST v10; // rax
  LPITEMIDLIST v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // eax
  __int64 *v16; // r14
  __int64 v17; // rax
  void (__fastcall *v18)(__int64, LPITEMIDLIST, IID *); // rax
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  int v22; // [rsp+20h] [rbp-38h] BYREF
  int v23; // [rsp+24h] [rbp-34h] BYREF
  IID Buf2; // [rsp+28h] [rbp-30h] BYREF
  IID Buf1; // [rsp+38h] [rbp-20h] BYREF

  v8 = -2147467259;
  v9 = ILCloneFirst(a3);
  v10 = ILCloneFirst(a4);
  v11 = v10;
  if ( v9 )
  {
    if ( v10 )
    {
      v8 = sub_180386334(a1);
      if ( !v8 )
      {
        v8 = sub_180531BF0(a1, a3, a4, a2);
        if ( !v8 && !(unsigned int)sub_180388064(v12, a3) && !(unsigned int)sub_180388064(v13, a4) )
        {
          if ( a3 )
            v14 = sub_180387890(v9);
          else
            v14 = 0;
          if ( a4 )
            v15 = sub_180387890(v11);
          else
            v15 = 0;
          if ( v14 == 1 && v15 == 1 )
          {
            v16 = (__int64 *)(a1 + 16);
            v17 = *(_QWORD *)(a1 + 16);
            Buf1 = stru_180625EE0;
            v18 = *(void (__fastcall **)(__int64, LPITEMIDLIST, IID *))(v17 + 112);
            Buf2 = stru_180625EE0;
            v18(a1 + 16, v9, &Buf1);
            (*(void (__fastcall **)(__int64, LPITEMIDLIST, IID *))(*(_QWORD *)(a1 + 16) + 112LL))(a1 + 16, v11, &Buf2);
            v19 = memcmp(&Buf1, &Buf2, 0x10uLL);
            v8 = v19;
            if ( !v19 )
            {
              v20 = *v16;
              v23 &= v8;
              v22 &= v8;
              (*(void (__fastcall **)(__int64, LPITEMIDLIST, int *))(v20 + 152))(a1 + 16, v9, &v23);
              (*(void (__fastcall **)(__int64, LPITEMIDLIST, int *))(*v16 + 152))(a1 + 16, v11, &v22);
              v8 = (unsigned __int16)(v22 - v23);
            }
          }
        }
      }
    }
  }
  CoTaskMemFree(v9);
  CoTaskMemFree(v11);
  return v8;
}
