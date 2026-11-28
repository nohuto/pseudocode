/*
 * XREFs of sub_1800B8B04 @ 0x1800B8B04
 * Callers:
 *     sub_1800B85CC @ 0x1800B85CC (sub_1800B85CC.c)
 *     sub_1800FAEF8 @ 0x1800FAEF8 (sub_1800FAEF8.c)
 *     sub_1803DB3AC @ 0x1803DB3AC (sub_1803DB3AC.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800FB078 @ 0x1800FB078 (sub_1800FB078.c)
 */

__int64 __fastcall sub_1800B8B04(__int64 a1)
{
  void *v2; // rcx
  _DWORD *v3; // rcx
  void *v4; // rcx
  __int64 result; // rax
  int v6; // edi
  volatile __int64 *v7; // rax
  _DWORD *v8; // rcx
  int v9; // edi
  __int64 v10; // rsi
  _BYTE *v11; // rax

  v2 = *(void **)a1;
  if ( v2 )
    sub_1800C5110(v2);
  v3 = *(_DWORD **)(a1 + 8);
  if ( v3 )
  {
    v6 = *v3 - 1;
    if ( v6 >= 0 )
    {
      do
      {
        v7 = (volatile __int64 *)sub_180040E20(*(_QWORD *)(a1 + 8), v6);
        sub_180048740(v7, 0LL);
        --v6;
      }
      while ( v6 >= 0 );
      v3 = *(_DWORD **)(a1 + 8);
    }
    sub_1800C5110(v3);
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    sub_1800FB078(a1);
    v8 = *(_DWORD **)(a1 + 24);
    v9 = *v8 - 1;
    if ( v9 >= 0 )
    {
      v10 = v9;
      do
      {
        v11 = (_BYTE *)sub_180049680(*(int **)(a1 + 24), v10);
        if ( (v11[4] & 1) == 0 )
          LocalFree(v11);
        --v10;
        --v9;
      }
      while ( v9 >= 0 );
      v8 = *(_DWORD **)(a1 + 24);
    }
    sub_180054C10(v8);
  }
  v4 = *(void **)(a1 + 16);
  if ( v4 )
    LocalFree(v4);
  *(_OWORD *)a1 = 0LL;
  result = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
