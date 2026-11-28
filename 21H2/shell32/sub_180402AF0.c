/*
 * XREFs of sub_180402AF0 @ 0x180402AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FC4C0 @ 0x1803FC4C0 (sub_1803FC4C0.c)
 *     sub_1803FCC7C @ 0x1803FCC7C (sub_1803FCC7C.c)
 *     sub_180403FEC @ 0x180403FEC (sub_180403FEC.c)
 *     sub_180407B64 @ 0x180407B64 (sub_180407B64.c)
 *     sub_180408804 @ 0x180408804 (sub_180408804.c)
 */

__int64 __fastcall sub_180402AF0(__int64 a1, int a2, __int64 a3, int a4)
{
  int *v4; // r14
  int v5; // ebp
  __int64 v6; // rbx
  int v8; // esi
  unsigned __int64 v9; // rdx
  int v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)(a1 + 244) = a2;
  v4 = (int *)(a1 + 248);
  *(_DWORD *)(a1 + 248) = a3;
  v5 = a4;
  v6 = a1 - 80;
  if ( a4 )
  {
    v8 = 1 - a4;
    do
    {
      --*(_DWORD *)(a1 + 236);
      v9 = (unsigned int)*v4;
      *(_DWORD *)(a1 + 252) = v8;
      if ( *(_QWORD *)(a1 + 208) > v9 )
        sub_180403FEC(a1 + 200);
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x40) != 0 )
      {
        v6 = a1 - 80;
        sub_180408804(*((_QWORD *)off_1806FE008 + 2), 22LL, a3, a1 - 80, *v4);
      }
      v12 = 0LL;
      v11 = 2;
      if ( (int)sub_1803FCC7C(&v12, &v11, v4) < 0 )
        v6 = a1 - 80;
      else
        sub_1803FC4C0((RTL_SRWLOCK *)(a1 + 112), v6, v12);
      sub_18001757C(&v12);
      ++v8;
      --v5;
    }
    while ( v5 );
  }
  sub_180407B64(v6, L"System_ItemCount", a3);
  return 0LL;
}
