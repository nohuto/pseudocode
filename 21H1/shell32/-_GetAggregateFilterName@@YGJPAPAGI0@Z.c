/*
 * XREFs of ?_GetAggregateFilterName@@YGJPAPAGI0@Z @ 0x69A53C20
 * Callers:
 *     ?_GetOrFilterName@CFilterControl@@AAEJPAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PAPAG@Z @ 0x69A54162 (-_GetOrFilterName@CFilterControl@@AAEJPAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFormatMessageArg @ 0x69CC174E (_SHFormatMessageArg.c)
 */

int __userpurge _GetAggregateFilterName@<eax>(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  int v5; // esi
  int v6; // ebx
  unsigned int v7; // edi
  int v8; // eax
  WCHAR *v9; // edi
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v13; // [esp+0h] [ebp-22Ch]
  unsigned int *v14; // [esp+4h] [ebp-228h]
  unsigned int StackCookie; // [esp+10h] [ebp-21Ch]
  WCHAR *StackCookie_4; // [esp+14h] [ebp-218h] BYREF
  unsigned int v17; // [esp+18h] [ebp-214h]
  unsigned int i; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+20h] [ebp-20Ch] BYREF

  *a3 = 0;
  v17 = a1;
  StackCookie = a2;
  if ( !LoadStringW(g_hinst, 0x8550u, Buffer, 260) )
    return -2147467259;
  v5 = 0;
  StackCookie_4 = (WCHAR *)lstrlenW(Buffer);
  v6 = 1;
  v7 = 0;
  i = 1;
  do
  {
    if ( v7 >= v17 )
      break;
    v8 = lstrlenW(*(LPCWSTR *)(StackCookie + 4 * v7));
    v5 = SizeTAdd(v8, v6, (int *)&i, v13, v14);
    if ( v5 >= 0 && v7 )
      v5 = SizeTAdd((int)StackCookie_4, i, (int *)&i, v13, v14);
    v6 = i;
    ++v7;
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
  {
    v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, &StackCookie_4);
    if ( v5 >= 0 )
    {
      v9 = StackCookie_4;
      v10 = 0;
      for ( i = 0; v10 < v17; i = v10 )
      {
        if ( *v9 )
          v11 = SHFormatMessageArg(StackCookie, 0x400u, Buffer, 0, 0, v9, v6, (char)v9);
        else
          v11 = StringCchCopyW(
                  v6,
                  (char *)v9,
                  *(unsigned __int16 **)(StackCookie + 4 * v10),
                  v13,
                  (const unsigned __int16 *)v14);
        v5 = v11;
        v10 = i + 1;
      }
      if ( v5 >= 0 )
      {
        *a3 = v9;
        v9 = 0;
      }
      CoTaskMemFree(v9);
    }
  }
  return v5;
}
