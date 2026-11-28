/*
 * XREFs of sub_18024D894 @ 0x18024D894
 * Callers:
 *     sub_1802004B8 @ 0x1802004B8 (sub_1802004B8.c)
 *     sub_18024D598 @ 0x18024D598 (sub_18024D598.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024CDCC @ 0x18024CDCC (sub_18024CDCC.c)
 */

__int64 __fastcall sub_18024D894(__int64 a1, _BYTE *a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // edx
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE *v9; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v9 = a2;
  v8[0] = &v10;
  *a2 = 0;
  v10 = 0;
  v8[2] = &v9;
  v8[1] = a1;
  CurrentThreadId = GetCurrentThreadId();
  v5 = sub_18024CDCC(v4, v3, CurrentThreadId, (__int64)v8);
  if ( v5 < 0 )
  {
    v6 = 113;
LABEL_3:
    sub_1800D1940(
      (int)retaddr,
      v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v5);
    return (unsigned int)v5;
  }
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = 114;
    goto LABEL_3;
  }
  return 0LL;
}
