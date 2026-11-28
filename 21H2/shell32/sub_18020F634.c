/*
 * XREFs of sub_18020F634 @ 0x18020F634
 * Callers:
 *     sub_18020F700 @ 0x18020F700 (sub_18020F700.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180213A70 @ 0x180213A70 (sub_180213A70.c)
 *     sub_180224A60 @ 0x180224A60 (sub_180224A60.c)
 */

__int64 __fastcall sub_18020F634(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rax
  _QWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v11[1] = 0LL;
  v11[0] = a2;
  v6 = -2147467259;
  v7 = sub_180213A70(a1 + 8, v11);
  v8 = v7;
  if ( v7 != -1 )
  {
    v9 = sub_180040E20(*(_QWORD *)(a1 + 8), v7);
    if ( v9 )
    {
      *a3 = *(_QWORD *)(v9 + 8);
      sub_180224A60(v9, 0LL);
      sub_18004C7D0(*(int **)(a1 + 8), v8);
      v6 = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return v6;
}
