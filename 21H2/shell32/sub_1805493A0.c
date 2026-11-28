/*
 * XREFs of sub_1805493A0 @ 0x1805493A0
 * Callers:
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 * Callees:
 *     sub_18008599C @ 0x18008599C (sub_18008599C.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_18053D960 @ 0x18053D960 (sub_18053D960.c)
 */

void __fastcall sub_1805493A0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  _DWORD *v4; // rdi
  const GUID *v5; // rax
  __int64 v6; // r8
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  sub_18008599C(a1);
  v3 = sub_180085A34(v2, (void (*)(void))sub_18006BDE0);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u && sub_180088F14(v3[1], 0x400000000000LL) )
  {
    v8 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v5 = (const GUID *)sub_18012174C(a1);
    v6 = *(_QWORD *)(a1 + 48);
    v15 = 0;
    v12 = 0;
    p_CurrentThreadId = &CurrentThreadId;
    v14 = 4;
    v10 = &v8;
    v11 = 8;
    sub_18053D960(
      (__int64)v4,
      (unsigned __int8 *)dword_180647085,
      (const GUID *)(v6 + 8),
      v5,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
