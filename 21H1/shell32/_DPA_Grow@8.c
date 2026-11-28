/*
 * XREFs of _DPA_Grow@8 @ 0x69CEDAAE
 * Callers:
 *     _DPA_SetPtr@12 @ 0x698F8400 (_DPA_SetPtr@12.c)
 *     _DPA_Clone@8 @ 0x69CED980 (_DPA_Clone@8.c)
 *     _DPA_LoadStream@16 @ 0x69CEDB30 (_DPA_LoadStream@16.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ??$CCv6s_HeapReallocArray@PAX@@YGJPAXK0KKPAPAPAX@Z @ 0x69CED852 (--$CCv6s_HeapReallocArray@PAX@@YGJPAXK0KKPAPAPAX@Z.c)
 */

BOOL __stdcall DPA_Grow(HDPA pdpa, int cp)
{
  signed int v2; // edx
  int v3; // ecx
  int v4; // esi
  BOOL v5; // edi
  int v6; // ecx
  int v7; // ebx
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-10h]
  unsigned int *v11; // [esp+4h] [ebp-Ch]
  unsigned int v12; // [esp+Ch] [ebp-4h] BYREF

  v4 = v3;
  v5 = 0;
  if ( v3 )
  {
    if ( v2 <= *(_DWORD *)(v3 + 12) )
      return 1;
    if ( (SizeTAdd(*(_DWORD *)(v3 + 16) - 1, v2, (int *)&v12, v10, v11) & 0x80000000) == 0 && v12 <= 0x7FFFFFFF )
    {
      v7 = v12 - (int)v12 % *(_DWORD *)(v4 + 16);
      if ( CCv6s_HeapReallocArray<void *>(*(HANDLE *)(v4 + 8), *(LPVOID *)(v4 + 4), v6, v7, &v12) >= 0 )
      {
        *(_DWORD *)(v4 + 4) = v12;
        v8 = *(_DWORD *)(v4 + 16);
        *(_DWORD *)(v4 + 12) = v7;
        if ( v8 < 256 )
          *(_DWORD *)(v4 + 16) = 2 * v8;
        return 1;
      }
    }
  }
  return v5;
}
