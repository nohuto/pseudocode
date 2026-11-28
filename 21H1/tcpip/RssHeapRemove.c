/*
 * XREFs of RssHeapRemove @ 0x1C01AFE40
 * Callers:
 *     RssSelectStaticProcessors @ 0x1C0258690 (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x1C01AFDD8 (RssCompareProcessors.c)
 */

unsigned __int8 __fastcall RssHeapRemove(unsigned __int8 *a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int8 v4; // r15
  unsigned __int8 v5; // bp
  __int64 v6; // rax
  unsigned __int8 v7; // bl
  __int64 v8; // r9
  unsigned __int8 v11; // di
  unsigned __int8 v12; // r14
  unsigned __int8 v13; // r12
  __int64 v14; // rax
  char v15; // di
  unsigned __int8 v17; // [rsp+68h] [rbp+20h]

  v4 = *a1;
  v5 = a4 - 1;
  v17 = 0;
  v6 = (unsigned __int8)(a4 - 1);
  v7 = 1;
  v8 = a3;
  v11 = 2;
  v12 = a1[v6];
  for ( *a1 = v12; v7 < v5; v11 = v15 + 2 )
  {
    if ( v11 < v5 && RssCompareProcessors(a1[v11], a1[v7], a2, v8) )
      v7 = v11;
    v13 = a1[v7];
    if ( !RssCompareProcessors(v13, v12, a2, v8) )
      break;
    v14 = v17;
    v17 = v7;
    a1[v14] = v13;
    a1[v7] = v12;
    v15 = 2 * v7;
    v7 = 2 * v7 + 1;
  }
  return v4;
}
