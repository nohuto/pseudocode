/*
 * XREFs of sub_1800BDCE8 @ 0x1800BDCE8
 * Callers:
 *     sub_1800BDBD8 @ 0x1800BDBD8 (sub_1800BDBD8.c)
 *     sub_180253A7C @ 0x180253A7C (sub_180253A7C.c)
 *     sub_1802AFEE0 @ 0x1802AFEE0 (sub_1802AFEE0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BDCE8(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v9; // eax
  int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *a5 = 0LL;
  v13 = 0LL;
  sub_18001757C(&v13);
  v9 = SHELL32_764(a1, (__int64)&unk_180620FC8, &v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 112LL;
LABEL_9:
    sub_1800D1940(retaddr, v12, "onecoreuap\\internal\\shell\\inc\\private\\AssociationHelpers.h", (unsigned int)v9);
    goto LABEL_5;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 113LL;
    goto LABEL_9;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, a2);
  if ( v10 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a4, a5);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 115LL;
      goto LABEL_9;
    }
  }
LABEL_5:
  sub_18001757C(&v13);
  return (unsigned int)v10;
}
