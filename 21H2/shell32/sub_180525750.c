/*
 * XREFs of sub_180525750 @ 0x180525750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1805260C4 @ 0x1805260C4 (sub_1805260C4.c)
 *     sub_18052622C @ 0x18052622C (sub_18052622C.c)
 */

__int64 __fastcall sub_180525750(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // r8d
  LPVOID *v14; // rcx
  unsigned __int16 *v15; // rax
  int v16; // r10d
  int v17; // r9d

  if ( *(_BYTE *)(a1 + 44) )
  {
    v8 = 0;
  }
  else
  {
    v8 = sub_1805260C4();
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  sub_180055200(a1 + 248);
  *(_DWORD *)(a1 + 192) = a4;
  v9 = *(_QWORD *)(a1 + 120);
  if ( !v9 )
    goto LABEL_23;
  v10 = (unsigned __int16 *)a3;
  v11 = v9 - a3;
  do
  {
    v12 = *(unsigned __int16 *)((char *)v10 + v11);
    v13 = *v10 - v12;
    if ( v13 )
      break;
    ++v10;
  }
  while ( v12 );
  if ( v13 )
  {
LABEL_23:
    v8 = sub_1800C69B8((LPVOID *)(a1 + 120), a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v14 = (LPVOID *)(a1 + 144);
      if ( a2 )
      {
        if ( !*v14 )
          goto LABEL_16;
        v15 = (unsigned __int16 *)a2;
        do
        {
          v16 = *(unsigned __int16 *)((char *)*v14 + (_QWORD)v15 - a2);
          v17 = *v15 - v16;
          if ( v17 )
            break;
          ++v15;
        }
        while ( v16 );
        if ( v17 )
LABEL_16:
          v8 = sub_1800C69B8(v14, a2, 0xFFFFFFFFFFFFFFFFuLL);
      }
      else
      {
        sub_180055200((__int64)v14);
      }
      if ( v8 >= 0 )
        return (unsigned int)sub_18052622C(a1);
    }
  }
  return (unsigned int)v8;
}
