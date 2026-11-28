/*
 * XREFs of ?Next@CSHEnumClassesOfCategories@@UAGJKPAU_GUID@@PAK@Z @ 0x69AD5460
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     ?_WriteClassesOfCategory@@YGJABU_GUID@@H@Z @ 0x69AD59C3 (-_WriteClassesOfCategory@@YGJABU_GUID@@H@Z.c)
 *     _SHReadImplementingClassesOfCategory@8 @ 0x69AD5CC5 (_SHReadImplementingClassesOfCategory@8.c)
 *     _SHReadRequiringClassesOfCategory@8 @ 0x69AD5CEA (_SHReadRequiringClassesOfCategory@8.c)
 */

int __stdcall CSHEnumClassesOfCategories::Next(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        struct _GUID *pitem,
        unsigned int *a4)
{
  unsigned int *v4; // ebx
  unsigned int v5; // esi
  int result; // eax
  int **v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  int *v10; // ecx
  int v11; // ecx
  int v12; // eax
  const struct _GUID *v13; // [esp+0h] [ebp-14h]
  int v14; // [esp+4h] [ebp-10h]
  int v15; // [esp+Ch] [ebp-8h]
  int i; // [esp+10h] [ebp-4h]
  int v17; // [esp+10h] [ebp-4h]

  v4 = a4;
  v5 = 0;
  if ( a4 )
    *a4 = 0;
  result = 1;
  v7 = (int **)((char *)this + 12);
  if ( !*((_DWORD *)this + 3) )
  {
    v8 = 0;
    *((_DWORD *)this + 2) = 0;
    for ( i = 0; v8 < *((_DWORD *)this + 4); ++i )
    {
      result = SHReadImplementingClassesOfCategory(v5 + *((_DWORD *)this + 6), (char *)this + 12);
      if ( result < 0 )
      {
        result = _WriteClassesOfCategory(v13, v14);
        if ( result < 0 )
          break;
        result = SHReadImplementingClassesOfCategory(v5 + *((_DWORD *)this + 6), (char *)this + 12);
        if ( result < 0 )
          break;
      }
      v5 += 16;
      v8 = i + 1;
    }
    v5 = 0;
    v9 = 0;
    v17 = 0;
    if ( result >= 0 )
    {
      while ( v9 < *((_DWORD *)this + 5) )
      {
        result = SHReadRequiringClassesOfCategory(v5 + *((_DWORD *)this + 7), (char *)this + 12);
        if ( result < 0 )
        {
          result = _WriteClassesOfCategory(v13, v14);
          if ( result < 0 )
            break;
          result = SHReadRequiringClassesOfCategory(v5 + *((_DWORD *)this + 7), (char *)this + 12);
          if ( result < 0 )
            break;
        }
        v5 += 16;
        v9 = ++v17;
      }
      v5 = 0;
    }
    v7 = (int **)((char *)this + 12);
  }
  v10 = *v7;
  if ( v10 )
  {
    v11 = *v10;
    v15 = v11;
    if ( a2 )
    {
      v12 = *((_DWORD *)this + 2);
      do
      {
        if ( v12 >= v11 )
          break;
        if ( DSA_GetItem(*((HDSA *)this + 3), v12, pitem) )
        {
          ++v5;
          ++pitem;
        }
        v12 = ++*((_DWORD *)this + 2);
        v11 = v15;
      }
      while ( v5 < a2 );
      v4 = a4;
    }
    if ( v4 )
      *v4 = v5;
    return v5 != a2;
  }
  else if ( result >= 0 )
  {
    return 1;
  }
  return result;
}
