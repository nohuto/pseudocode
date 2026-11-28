/*
 * XREFs of sub_1801DEA94 @ 0x1801DEA94
 * Callers:
 *     sub_1801DEC04 @ 0x1801DEC04 (sub_1801DEC04.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800C8B84 @ 0x1800C8B84 (sub_1800C8B84.c)
 *     sub_1800C9A74 @ 0x1800C9A74 (sub_1800C9A74.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF700 @ 0x1801DF700 (sub_1801DF700.c)
 */

char __fastcall sub_1801DEA94(PSRWLOCK SRWLock, int a2, __int64 a3)
{
  int *v4; // rdi
  int *v7; // rsi
  void *v8; // rbx
  char *v9; // r14
  char v10; // di
  int *v12; // [rsp+30h] [rbp-D0h] BYREF
  int *v13; // [rsp+38h] [rbp-C8h]
  char *v14; // [rsp+40h] [rbp-C0h]
  void *v15; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h] BYREF
  int v18[64]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[8]; // [rsp+160h] [rbp+60h] BYREF

  v4 = v18;
  v12 = v18;
  v7 = v18;
  v8 = 0LL;
  v13 = v18;
  v16 = 0LL;
  v9 = (char *)v19;
  v14 = (char *)v19;
  v15 = 0LL;
  if ( !(unsigned __int8)sub_1801DF700(a3, &v16, v18, 256LL) )
  {
    if ( !sub_1800C9A74(&v12, v16)
      || (v4 = v12, v9 = v14, !(unsigned __int8)sub_1801DF700(a3, &v16, v12, v14 - (char *)v12)) )
    {
      v8 = v15;
      v10 = 0;
      goto LABEL_9;
    }
    v8 = v15;
    v7 = v13;
  }
  if ( (char *)v4 + v16 <= v9 )
    v7 = (int *)((char *)v4 + v16);
  AcquireSRWLockExclusive(SRWLock);
  v17 = a2;
  v10 = sub_1800C8B84((__int64)&SRWLock[17], (int)&v17, 4LL, (int)v4, (char *)v7 - (char *)v4, 1);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
LABEL_9:
  if ( v8 )
    sub_18005EB70(v8);
  return v10;
}
