/*
 * XREFs of sub_1800C8CA0 @ 0x1800C8CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042360 @ 0x180042360 (sub_180042360.c)
 *     sub_1800C8A10 @ 0x1800C8A10 (sub_1800C8A10.c)
 *     sub_1800C8B30 @ 0x1800C8B30 (sub_1800C8B30.c)
 *     sub_1800C9010 @ 0x1800C9010 (sub_1800C9010.c)
 *     sub_1800C9E88 @ 0x1800C9E88 (sub_1800C9E88.c)
 *     sub_1800CA27C @ 0x1800CA27C (sub_1800CA27C.c)
 *     sub_1800CA3D4 @ 0x1800CA3D4 (sub_1800CA3D4.c)
 *     sub_18012094C @ 0x18012094C (sub_18012094C.c)
 *     sub_180120A8C @ 0x180120A8C (sub_180120A8C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCF6C @ 0x1801DCF6C (sub_1801DCF6C.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 *     sub_1801DDBAC @ 0x1801DDBAC (sub_1801DDBAC.c)
 */

void __fastcall sub_1800C8CA0(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v6; // esi
  __int64 v7; // rdi
  char *v8; // rax
  bool v9; // sf
  char *v10; // rdi
  void *v11; // rax
  int v12; // eax
  char v13; // bl
  int v14; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  char v16[8]; // [rsp+20h] [rbp-38h] BYREF
  char *v17; // [rsp+28h] [rbp-30h] BYREF

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  v6 = a1;
  if ( !(_DWORD)a1 && !a3 && !v4 )
  {
    sub_1801DDBAC(&byte_1807028C0);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    sub_1800CA27C(&byte_1807028C0);
    return;
  }
  if ( !a3 && v4 != 254 )
  {
    if ( (unsigned int)sub_18012094C(a1, v4, v3) )
      sub_180120A8C(v6, v4, v3);
    return;
  }
  if ( byte_1807028C0 )
  {
    v7 = (__int64)*(&xmmword_1807028D0 + 1);
    if ( *(&xmmword_1807028D0 + 1) )
      goto LABEL_25;
    sub_1801DCF6C(v16);
    if ( *(&xmmword_1807028D0 + 1) )
      goto LABEL_21;
    v8 = (char *)xmmword_1807028D0;
    if ( xmmword_1807028D0 )
      goto LABEL_20;
    v17 = 0LL;
    v9 = (int)sub_180042360(qword_1807028C8, &v17) < 0;
    v8 = (char *)xmmword_1807028D0;
    if ( !v9 )
    {
      if ( !xmmword_1807028D0 )
        v8 = v17;
      xmmword_1807028D0 = v8;
    }
    if ( v8 )
LABEL_20:
      v10 = v8 + 32;
    else
LABEL_21:
      v10 = 0LL;
    AcquireSRWLockExclusive(&stru_1807028E0);
    v11 = *(&xmmword_1807028D0 + 1);
    if ( !*(&xmmword_1807028D0 + 1) )
      v11 = v10;
    *(&xmmword_1807028D0 + 1) = v11;
    ReleaseSRWLockExclusive(&stru_1807028E0);
    sub_1801DD1EC(v16);
    v7 = (__int64)*(&xmmword_1807028D0 + 1);
    if ( *(&xmmword_1807028D0 + 1) )
    {
LABEL_25:
      if ( v4 == 254 )
      {
        sub_1800C9E88((PSRWLOCK)v7);
        v13 = 1;
      }
      else
      {
        if ( v4 > 0xC7 && v4 - 256 > 0xFF )
          return;
        AcquireSRWLockExclusive((PSRWLOCK)v7);
        if ( v4 <= 7 && (v12 = 204, _bittest(&v12, v4)) || v4 - 256 <= 0x7F )
        {
          sub_1800C9010(v7 + 8);
          v13 = *(_BYTE *)(v7 + 64);
        }
        else
        {
          v13 = sub_1800C8B30((int)v7 + 72, v4, v6, a3);
        }
        ReleaseSRWLockExclusive((PSRWLOCK)v7);
      }
      if ( v13 && !byte_180701AB0 )
      {
        v14 = (int)qword_180705568;
        if ( qword_180705568 )
          v14 = (unsigned __int8)qword_180705568();
        if ( !v14 )
        {
          AcquireSRWLockExclusive(&stru_1807028E0);
          if ( !HIBYTE(word_180702900) )
          {
            if ( !xmmword_1807028F0 )
            {
              sub_1801DCF6C(v16);
              ThreadpoolTimer = CreateThreadpoolTimer(sub_1801201D0, &byte_1807028C0, 0LL);
              sub_1800C8A10(&xmmword_1807028F0, ThreadpoolTimer);
              sub_1801DD1EC(v16);
            }
            sub_1800CA3D4(&xmmword_1807028F0, (char *)&word_180702900 + 1, 300000LL);
          }
          ReleaseSRWLockExclusive(&stru_1807028E0);
        }
      }
    }
  }
}
