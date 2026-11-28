/*
 * XREFs of sub_18007BAEC @ 0x18007BAEC
 * Callers:
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18007BB78 @ 0x18007BB78 (sub_18007BB78.c)
 */

__int64 __fastcall sub_18007BAEC(_QWORD *lpMem, int a2)
{
  int *v2; // rax
  int v5; // edi
  int v6; // ebx
  _DWORD *v7; // rax

  v2 = (int *)lpMem[1];
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
  {
LABEL_6:
    v7 = 0LL;
    v6 = -1;
  }
  else
  {
    while ( 1 )
    {
      v7 = (_DWORD *)sub_180040E20(lpMem[1], v6);
      if ( v7[5] == a2 )
        break;
      if ( ++v6 >= v5 )
        goto LABEL_6;
    }
  }
  if ( v6 == -1 )
    return 0LL;
  if ( *v7 != 3 )
    sub_18007BB78(lpMem);
  return 1LL;
}
