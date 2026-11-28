/*
 * XREFs of sub_18007B990 @ 0x18007B990
 * Callers:
 *     sub_180043980 @ 0x180043980 (sub_180043980.c)
 *     ResultCallBack @ 0x18007B7C0 (ResultCallBack.c)
 *     sub_18007BB78 @ 0x18007BB78 (sub_18007BB78.c)
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18007BA50 @ 0x18007BA50 (sub_18007BA50.c)
 */

_DWORD *__fastcall sub_18007B990(_QWORD *lpMem, int a2)
{
  int *v2; // rax
  int v5; // esi
  int v6; // edi
  _DWORD *result; // rax
  void *v8; // rcx
  _DWORD *v9; // rax

  v2 = (int *)lpMem[1];
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
  {
LABEL_6:
    result = 0LL;
    v6 = -1;
  }
  else
  {
    while ( 1 )
    {
      result = (_DWORD *)sub_180040E20(lpMem[1], v6);
      if ( result[5] == a2 )
        break;
      if ( ++v6 >= v5 )
        goto LABEL_6;
    }
  }
  if ( v6 != -1 )
  {
    if ( *result != 3 )
      --*((_DWORD *)lpMem + 1);
    sub_18004C7D0((int *)lpMem[1], v6);
    v8 = (void *)lpMem[6];
    if ( v8 )
    {
      v9 = (_DWORD *)lpMem[1];
      if ( v9 )
        LODWORD(v9) = *v9;
      if ( !(_DWORD)v9 )
        SetEvent(v8);
    }
    return (_DWORD *)sub_18007BA50(lpMem);
  }
  return result;
}
