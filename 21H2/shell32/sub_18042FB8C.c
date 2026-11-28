/*
 * XREFs of sub_18042FB8C @ 0x18042FB8C
 * Callers:
 *     sub_18002033C @ 0x18002033C (sub_18002033C.c)
 * Callees:
 *     sub_180102460 @ 0x180102460 (sub_180102460.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804307B0 @ 0x1804307B0 (sub_1804307B0.c)
 *     sub_180430BEC @ 0x180430BEC (sub_180430BEC.c)
 */

__int64 __fastcall sub_18042FB8C(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v8; // edi
  __int64 Action; // rax
  bool v10; // zf
  _DWORD v12[6]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v13)(__int64); // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]

  v8 = 0;
  sub_180102460(a1);
  v12[2] = 0;
  v12[3] = 0;
  v12[5] = -1;
  v12[1] = 1048576000;
  v13 = sub_18042F080;
  v12[0] = 40;
  v12[4] = 0;
  v14 = a1;
  Action = CreateAction(v12);
  v10 = *(_DWORD *)(a1 + 264) == 2;
  *(_QWORD *)(a1 + 328) = Action;
  if ( v10 || *(_DWORD *)(a1 + 280) <= (unsigned int)dword_1807026A0 )
    return (unsigned int)sub_1804307B0(a1, a2, a3, a4);
  else
    sub_180430BEC(a1, 1LL);
  return v8;
}
