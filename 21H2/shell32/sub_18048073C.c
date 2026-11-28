/*
 * XREFs of sub_18048073C @ 0x18048073C
 * Callers:
 *     sub_1804835E8 @ 0x1804835E8 (sub_1804835E8.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_180224B38 @ 0x180224B38 (sub_180224B38.c)
 *     sub_18047EE2C @ 0x18047EE2C (sub_18047EE2C.c)
 */

void __fastcall sub_18048073C(__int64 a1, IUnknown *a2, int a3)
{
  __int64 v5; // rcx
  __int64 *v6; // rax
  _DWORD *v7; // rdi
  const GUID *v8; // rax
  __int64 v9; // r8
  int v10; // [rsp+30h] [rbp-49h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-45h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h] BYREF
  IID v13; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v15; // [rsp+70h] [rbp-9h]
  int v16; // [rsp+78h] [rbp-1h]
  int v17; // [rsp+7Ch] [rbp+3h]
  DWORD *p_CurrentThreadId; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  int v20; // [rsp+8Ch] [rbp+13h]
  IID *v21; // [rsp+90h] [rbp+17h]
  int v22; // [rsp+98h] [rbp+1Fh]
  int v23; // [rsp+9Ch] [rbp+23h]
  int *v24; // [rsp+A0h] [rbp+27h]
  int v25; // [rsp+A8h] [rbp+2Fh]
  int v26; // [rsp+ACh] [rbp+33h]

  sub_18047EE2C(a2, &v13);
  sub_180224B38(a1);
  v6 = sub_180089268(v5, sub_18006A9A0);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u && sub_180088F14(v6[1], 0x200000000000LL) )
  {
    v10 = a3;
    v12 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v8 = (const GUID *)sub_18012174C(a1);
    v9 = *(_QWORD *)(a1 + 48);
    v26 = 0;
    v23 = 0;
    v20 = 0;
    v17 = 0;
    v24 = &v10;
    v21 = &v13;
    p_CurrentThreadId = &CurrentThreadId;
    v15 = &v12;
    v25 = 4;
    v19 = 4;
    v22 = 16;
    v16 = 8;
    sub_180082D9C(
      (__int64)v7,
      (unsigned __int8 *)dword_180643748,
      (const GUID *)(v9 + 8),
      v8,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
