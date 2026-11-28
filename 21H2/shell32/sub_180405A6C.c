/*
 * XREFs of sub_180405A6C @ 0x180405A6C
 * Callers:
 *     sub_1803FFF60 @ 0x1803FFF60 (sub_1803FFF60.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FC38C @ 0x1803FC38C (sub_1803FC38C.c)
 *     sub_1804C283C @ 0x1804C283C (sub_1804C283C.c)
 *     sub_1804C28D8 @ 0x1804C28D8 (sub_1804C28D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180405A6C(__int64 a1, __int64 *a2)
{
  __int64 (__fastcall *v4)(__int64, void *, const IID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL);
  sub_18001757C(&v12);
  v5 = v4(a1, &unk_1806636B8, &stru_18061F1E8, &v12);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 48LL))(v12, 1610612736LL, &v13) >= 0
      && (v13 & 0x60000000) == 0x60000000 )
    {
      v9 = sub_1803FC38C(v12, v6, v7, v8, a2);
    }
    else
    {
      if ( !(unsigned int)sub_1804C28D8(v12) )
      {
        v10 = v12;
        v12 = 0LL;
        *a2 = v10;
        goto LABEL_9;
      }
      v9 = sub_1804C283C(v12, a2);
    }
    v5 = v9;
  }
LABEL_9:
  sub_18001757C(&v12);
  return (unsigned int)v5;
}
