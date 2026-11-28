/*
 * XREFs of SHELL32_CloseAutoplayPrompt_0 @ 0x1800FE6CC
 * Callers:
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     sub_1800FCB40 @ 0x1800FCB40 (sub_1800FCB40.c)
 *     SHELL32_CloseAutoplayPrompt @ 0x1802CBF60 (SHELL32_CloseAutoplayPrompt.c)
 *     sub_180477398 @ 0x180477398 (sub_180477398.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FE724 @ 0x1800FE724 (sub_1800FE724.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C2210 @ 0x1802C2210 (sub_1802C2210.c)
 *     sub_18045E5E4 @ 0x18045E5E4 (sub_18045E5E4.c)
 *     sub_18045E720 @ 0x18045E720 (sub_18045E720.c)
 */

void __fastcall SHELL32_CloseAutoplayPrompt_0(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_18005844C((_RTL_RUN_ONCE *)&stru_180704D00);
  if ( (int)sub_1800FE724(&qword_180702470, a1, &v3) >= 0 )
  {
    if ( (int)sub_18045E5E4(v3, &v4) >= 0 )
    {
      v2 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    sub_1802C2210(v3);
    sub_18045E720(&qword_180702470, a1);
  }
  LeaveCriticalSection(&stru_180704D00);
}
