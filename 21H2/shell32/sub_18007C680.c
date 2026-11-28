/*
 * XREFs of sub_18007C680 @ 0x18007C680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18007C5A4 @ 0x18007C5A4 (sub_18007C5A4.c)
 *     sub_18007C714 @ 0x18007C714 (sub_18007C714.c)
 *     sub_18007F0F4 @ 0x18007F0F4 (sub_18007F0F4.c)
 */

__int64 __fastcall sub_18007C680(__int64 a1, int a2)
{
  int v4; // ebx
  _QWORD *v5; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v4 = sub_18007C5A4(a1, a2, &v7);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    if ( v7 )
    {
      sub_18007F0F4(a1);
      v5 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 160), 0);
      sub_18007C714(*v5);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v4;
}
