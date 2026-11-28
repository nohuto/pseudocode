/*
 * XREFs of sub_180501688 @ 0x180501688
 * Callers:
 *     sub_1804F6100 @ 0x1804F6100 (sub_1804F6100.c)
 *     sub_1804F6150 @ 0x1804F6150 (sub_1804F6150.c)
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 *     sub_1804F84C8 @ 0x1804F84C8 (sub_1804F84C8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_180501688(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  signed int i; // ebx
  int *v6; // rcx
  int v7; // eax
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx

  v2 = -1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; ; ++i )
    {
      v6 = **(int ***)(a1 + 16);
      v7 = v6 ? *v6 : 0;
      if ( i >= v7 )
        break;
      v8 = (unsigned __int16 *)(sub_180049680(v6, i) + 1212);
      v9 = a2 - (_QWORD)v8;
      do
      {
        v10 = *(unsigned __int16 *)((char *)v8 + v9);
        v11 = *v8 - v10;
        if ( v11 )
          break;
        ++v8;
      }
      while ( v10 );
      if ( !v11 )
        return (unsigned int)i;
    }
  }
  return v2;
}
