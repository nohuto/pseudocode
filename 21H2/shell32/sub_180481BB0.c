/*
 * XREFs of sub_180481BB0 @ 0x180481BB0
 * Callers:
 *     sub_180481CFC @ 0x180481CFC (sub_180481CFC.c)
 *     sub_180481D90 @ 0x180481D90 (sub_180481D90.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001CB20 @ 0x18001CB20 (sub_18001CB20.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044C344 @ 0x18044C344 (sub_18044C344.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180481BB0(
        __int64 a1,
        __int64 a2,
        IShellFolder *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8)
{
  unsigned int v12; // ebx
  _WORD *v13; // rax
  __int64 v14; // r8
  int v15; // eax
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF

  v12 = 0;
  if ( !a7 )
    goto LABEL_13;
  v17 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, IShellFolder *, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         a2,
         a3,
         0LL,
         &stru_18061B040,
         &v17) >= 0 )
  {
    v13 = (_WORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    v15 = sub_18008A1F8(a3, v13, v14, 537395200);
    if ( !sub_18001CB20(v15, a8, 1) )
      v12 = 1073741826;
  }
  sub_1800056F0(&v17);
  if ( !v12 )
  {
LABEL_13:
    if ( (unsigned int)sub_18044C344(a5, a1, a2, a3, a4, a6, 13) )
    {
      if ( !(unsigned int)sub_18044C344(a5, a1, a2, a3, a4, a6, 2) )
        return 268435458;
    }
    else
    {
      return 2;
    }
  }
  return v12;
}
