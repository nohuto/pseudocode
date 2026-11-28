/*
 * XREFs of sub_18049FB30 @ 0x18049FB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049F274 @ 0x18049F274 (sub_18049F274.c)
 *     sub_18049FC30 @ 0x18049FC30 (sub_18049FC30.c)
 *     sub_18049FCAC @ 0x18049FCAC (sub_18049FCAC.c)
 *     sub_1804A0050 @ 0x1804A0050 (sub_1804A0050.c)
 *     sub_1804A072C @ 0x1804A072C (sub_1804A072C.c)
 */

__int64 __fastcall sub_18049FB30(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // edi
  int *v9; // rax
  int v10; // ecx
  _BYTE v12[16]; // [rsp+30h] [rbp-38h] BYREF

  v2 = a1 + 88;
  if ( (unsigned int)sub_18049F274(a1 + 88, a2) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v5, &stru_18064C110, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
    v7 = *(_QWORD *)(a1 + 64);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, 1LL);
  }
  else
  {
    sub_1804A072C(a1);
  }
  if ( *(_DWORD *)(a1 + 216) || (v8 = sub_18049FC30(v2, *(_QWORD *)(a1 + 48)), v8 >= 0) )
  {
    v8 = sub_18049FCAC(v2, a1, a1 + 176, a2);
    if ( v8 == 1 )
    {
      v9 = *(int **)(a1 + 200);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( v10 )
        sub_1804A0050(a1);
      else
        sub_1804A072C(a1);
    }
  }
  return (unsigned int)v8;
}
