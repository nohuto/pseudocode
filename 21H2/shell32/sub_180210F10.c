/*
 * XREFs of sub_180210F10 @ 0x180210F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180537C18 @ 0x180537C18 (sub_180537C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180210F10(__int64 a1, __int64 a2, HWND a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  BOOL v8; // edi
  const ITEMIDLIST *v9; // rax
  int v10; // eax
  int v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &unk_1806505D0,
         &stru_18061B040,
         &v13);
  if ( v5 >= 0 )
  {
    v12 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v7 = *(_QWORD *)(a1 + 512);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v7 + 24LL))(v7, 13LL, v6, &v12);
    v8 = (int)sub_1800769C8(*(_QWORD *)(a1 + 976)) >= 0;
    v9 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v5 = sub_180537C18(*(IShellFolder **)(a1 + 208), v9, a3, v8);
    if ( v5 )
    {
      MessageBeep(0);
      v5 = -2147467259;
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 472);
      if ( (v10 & 0x80000) != 0 )
        v10 |= 0x100000u;
      *(_DWORD *)(a1 + 472) = v10 | 0x20;
    }
  }
  sub_1800056F0(&v13);
  return (unsigned int)v5;
}
