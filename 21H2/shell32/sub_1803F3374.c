/*
 * XREFs of sub_1803F3374 @ 0x1803F3374
 * Callers:
 *     sub_180103068 @ 0x180103068 (sub_180103068.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180103290 @ 0x180103290 (sub_180103290.c)
 *     sub_1801033E0 @ 0x1801033E0 (sub_1801033E0.c)
 *     sub_180103680 @ 0x180103680 (sub_180103680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F2E88 @ 0x1803F2E88 (sub_1803F2E88.c)
 *     sub_1803F3060 @ 0x1803F3060 (sub_1803F3060.c)
 *     sub_1803F3540 @ 0x1803F3540 (sub_1803F3540.c)
 *     sub_1803F3764 @ 0x1803F3764 (sub_1803F3764.c)
 *     sub_1803F39B8 @ 0x1803F39B8 (sub_1803F39B8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803F3374(_QWORD *a1, IUnknown *a2, __int64 a3)
{
  __int64 v5; // r8
  unsigned int v6; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v11 = 0LL;
  punk = 0LL;
  if ( (int)sub_1803F3764(a1, a2, a3, &punk) >= 0 )
  {
    IUnknown_QueryService(punk, &IID_IShellFolderViewCB, &stru_180634200, &ppvOut);
    v10 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl[1].Release)(punk, &stru_18061F0F8, &v10) >= 0 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 64LL))(
             v10,
             0LL,
             &unk_1806356F8,
             &v9) >= 0 )
        (*(void (__fastcall **)(__int64, IUnknown *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
          v9,
          a2,
          &stru_1806230E0,
          &v11);
      sub_1800056F0(&v9);
    }
    sub_1800056F0(&v10);
  }
  sub_1801033E0(a1, a2);
  if ( ppvOut )
    sub_1803F3540(a1);
  sub_1803F3060((__int64)a1, (__int64)a2, v5);
  if ( v11 )
    sub_180103680((__int64)a1, v11);
  sub_1803F39B8(a1);
  sub_1803F2E88((__int64)a1);
  sub_180103290(a1, a2);
  v6 = (unsigned int)a1[10] == 0 ? 0x80004005 : 0;
  sub_1800056F0((__int64 *)&punk);
  sub_1800056F0(&v11);
  sub_1800056F0((__int64 *)&ppvOut);
  return v6;
}
