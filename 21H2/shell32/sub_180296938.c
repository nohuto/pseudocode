/*
 * XREFs of sub_180296938 @ 0x180296938
 * Callers:
 *     sub_1802969EC @ 0x1802969EC (sub_1802969EC.c)
 *     sub_1802C0158 @ 0x1802C0158 (sub_1802C0158.c)
 * Callees:
 *     sub_18008517C @ 0x18008517C (sub_18008517C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180296938(__int64 a1, __int64 a2, __int64 a3)
{
  char *v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  char *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = (char *)a3;
  v4 = (char *)sub_180114470(0x40uLL);
  v8 = v4;
  v5 = (__int64)v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 4) = 0LL;
    *(_QWORD *)v4 = off_1805BE0E0;
    *((_QWORD *)v4 + 1) = off_1805BE0C0;
    *((_QWORD *)v4 + 2) = off_1805BE098;
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 14) = 0;
    *(IID *)(v4 + 40) = stru_180625EE0;
  }
  else
  {
    v5 = 0LL;
  }
  v8 = (char *)v5;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"Parse Translate Aliases");
    sub_18008517C((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
