/*
 * XREFs of sub_1805066E0 @ 0x1805066E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032D40 @ 0x180032D40 (sub_180032D40.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18014F8D4 @ 0x18014F8D4 (sub_18014F8D4.c)
 *     sub_1805066A4 @ 0x1805066A4 (sub_1805066A4.c)
 *     sub_180506874 @ 0x180506874 (sub_180506874.c)
 */

__int64 __fastcall sub_1805066E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  int *v4; // rax
  _DWORD *v6; // rax
  int v7; // ebx
  int v8; // eax
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = (__int64 *)(a1 + 16);
  v10 = a2;
  v4 = *(int **)(a1 + 16);
  if ( v4 )
  {
    if ( a3 == 1 )
    {
      v8 = *v4;
    }
    else
    {
      if ( !a3 )
      {
        v8 = 0;
LABEL_11:
        v7 = sub_1805066A4(v3, v8, &v10);
        goto LABEL_12;
      }
      v8 = sub_180506874(a1, a3) + 1;
    }
    if ( v8 == -1 )
      return (unsigned int)-2147024809;
    goto LABEL_11;
  }
  v6 = sub_1800C51B0(8, 4);
  *v3 = (__int64)v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  v7 = sub_1805066A4(v3, 0, &v10);
  if ( v7 < 0 )
  {
    sub_180032D40((void **)v3);
  }
  else
  {
    hWinEventHook = SetWinEventHook(0x8004u, 0x8004u, 0LL, pfnWinEventProc, 0, 0, 0);
    qword_1807027A8 = a1;
  }
LABEL_12:
  if ( v7 >= 0 )
    sub_18014F8D4(a1, 0, 0);
  return (unsigned int)v7;
}
