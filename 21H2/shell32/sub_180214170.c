/*
 * XREFs of sub_180214170 @ 0x180214170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1801051AC @ 0x1801051AC (sub_1801051AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18021DB80 @ 0x18021DB80 (sub_18021DB80.c)
 */

__int64 __fastcall sub_180214170(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  int v6; // ebp
  int v7; // ebx
  int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1 - 8;
  v5 = a1 - 8;
  v6 = a2;
  if ( (_DWORD)a2 == -1 )
  {
    return (unsigned int)sub_1801051AC(v5, 0LL, a3, 0LL);
  }
  else
  {
    *(_QWORD *)&v10 = 0LL;
    DWORD2(v10) = -1;
    v7 = sub_18021DB80(v5, a2, &v10);
    v8 = DWORD2(v10);
    if ( v7 >= 0 )
      v8 = v6;
    DWORD2(v10) = v8;
    if ( v7 >= 0 )
    {
      v7 = sub_1801051AC(v3, &v10, a3, 0LL);
      sub_180035558((__int64 *)&v10);
    }
  }
  return (unsigned int)v7;
}
