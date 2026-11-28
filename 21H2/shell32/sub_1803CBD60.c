/*
 * XREFs of sub_1803CBD60 @ 0x1803CBD60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C6AF4 @ 0x1803C6AF4 (sub_1803C6AF4.c)
 */

__int64 __fastcall sub_1803CBD60(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdx
  HSTRING **v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v5[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  *a2 = 0LL;
  v4 = (HSTRING **)&v6;
  v5[0] = (_QWORD *)a1;
  v2 = *(_QWORD *)(a1 + 64);
  v5[1] = &v6;
  return sub_1803C6AF4((unsigned int *)(a1 + 80), v2, v5, &v4);
}
