/*
 * XREFs of sub_180232264 @ 0x180232264
 * Callers:
 *     sub_180232398 @ 0x180232398 (sub_180232398.c)
 *     sub_180232510 @ 0x180232510 (sub_180232510.c)
 *     sub_180261E08 @ 0x180261E08 (sub_180261E08.c)
 *     sub_180261EEE @ 0x180261EEE (sub_180261EEE.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 __fastcall sub_180232264(__int64 *a1)
{
  __int64 result; // rax
  void *v3; // rcx
  void *v4; // rcx

  *a1 = (__int64)&off_1805D6B90;
  sub_180034C40(a1 + 1);
  sub_180034C18(a1 + 2);
  sub_180034C40(a1 + 4);
  sub_180034C18(a1 + 5);
  result = sub_180035558(a1 + 6);
  v3 = (void *)a1[11];
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    a1[11] = 0LL;
    result = sub_180054C10(0LL);
    a1[11] = 0LL;
  }
  v4 = (void *)a1[10];
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    a1[10] = 0LL;
    result = sub_180054C10(0LL);
    a1[10] = 0LL;
  }
  return result;
}
