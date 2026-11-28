/*
 * XREFs of sub_1803E8440 @ 0x1803E8440
 * Callers:
 *     sub_1803E8750 @ 0x1803E8750 (sub_1803E8750.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180252664 @ 0x180252664 (sub_180252664.c)
 *     sub_1803E83B4 @ 0x1803E83B4 (sub_1803E83B4.c)
 *     sub_1803E8910 @ 0x1803E8910 (sub_1803E8910.c)
 */

ULONG_PTR __fastcall sub_1803E8440(__int64 a1, HMENU a2, __int64 a3)
{
  BOOL v5; // ecx
  __int64 v6; // rcx
  int v7; // ebx
  ULONG_PTR v8; // rax
  ULONG_PTR v9; // rdi
  WCHAR v11[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = *(_DWORD *)a3 >= 0x60u && (*(_DWORD *)(a3 + 4) & 0x4000) != 0;
  sub_180252664(v5, *(_QWORD *)(a3 + 64), *(const CHAR **)(a3 + 16), v11, 0x104u);
  v7 = 0;
  if ( !*(_DWORD *)(a1 + 116) )
    return 0LL;
  while ( 1 )
  {
    v8 = sub_1803E83B4(v6, a2, v7 + *(_DWORD *)(a1 + 112));
    v9 = v8;
    if ( v8 )
    {
      if ( (unsigned __int8)sub_1803E8910(v8, v11) )
        break;
    }
    if ( (unsigned int)++v7 >= *(_DWORD *)(a1 + 116) )
      return 0LL;
  }
  return v9;
}
