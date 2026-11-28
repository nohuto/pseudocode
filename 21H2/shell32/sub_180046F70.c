/*
 * XREFs of sub_180046F70 @ 0x180046F70
 * Callers:
 *     sub_18009B790 @ 0x18009B790 (sub_18009B790.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

__int64 __fastcall sub_180046F70(_DWORD **a1, const void *a2, int a3, int a4)
{
  unsigned int v4; // ebp
  _DWORD *v8; // rcx
  int v9; // esi
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 i; // rbx
  bool v13; // al
  int v15; // ecx
  int v16; // ecx

  v4 = -1;
  if ( a2 )
  {
    v8 = *a1;
    v9 = v8 ? *v8 : 0;
    v10 = 0;
    v11 = sub_180040E20((__int64)v8, 0);
    if ( v9 > 0 )
    {
      for ( i = v11 + 8; *(_DWORD *)(i + 8) == a3; i += 32LL )
      {
        v15 = *(unsigned __int16 *)(i - 8);
        if ( v15 != a4 )
          break;
        v16 = (v15 & 3) - 1;
        if ( !v16 )
        {
          v13 = *(_QWORD *)i == (_QWORD)a2;
LABEL_8:
          if ( v13 )
            return v10;
          goto LABEL_9;
        }
        if ( v16 == 1
          && (unsigned int)sub_180094E58(a2, 0LL) == *(unsigned __int16 *)(i + 8)
          && !memcmp(a2, *(const void **)i, *(unsigned __int16 *)(i + 8)) )
        {
          return v10;
        }
LABEL_9:
        if ( (int)++v10 >= v9 )
          return v4;
      }
      v13 = 0;
      goto LABEL_8;
    }
  }
  return v4;
}
