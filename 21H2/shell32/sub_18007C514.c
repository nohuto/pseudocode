/*
 * XREFs of sub_18007C514 @ 0x18007C514
 * Callers:
 *     sub_18007C048 @ 0x18007C048 (sub_18007C048.c)
 *     sub_18007C3AC @ 0x18007C3AC (sub_18007C3AC.c)
 *     sub_1803F1C18 @ 0x1803F1C18 (sub_1803F1C18.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_18007C514(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int v3; // edi
  int i; // ebx
  _DWORD *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax

  v3 = -1;
  for ( i = 0; ; ++i )
  {
    v8 = *(_DWORD **)(a1 + 120);
    v9 = v8 ? *v8 : 0;
    if ( i >= v9 )
      break;
    v10 = sub_180040E20((__int64)v8, i);
    v11 = *a2 - *(_QWORD *)v10;
    if ( !v11 )
      v11 = a2[1] - *(_QWORD *)(v10 + 8);
    if ( !v11 && a3 == *(_DWORD *)(v10 + 16) )
      return (unsigned int)i;
  }
  return v3;
}
