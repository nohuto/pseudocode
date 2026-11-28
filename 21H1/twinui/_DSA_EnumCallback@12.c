/*
 * XREFs of _DSA_EnumCallback@12 @ 0x103D7ED3
 * Callers:
 *     _DSA_DestroyCallback@12 @ 0x103D7EB0 (_DSA_DestroyCallback@12.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int (__thiscall *v3)(_DWORD, PVOID, HDSA); // edx
  int *v4; // ecx
  struct _DSA *v5; // edi
  int (__thiscall *v6)(_DWORD, PVOID, HDSA); // ebx
  int v7; // esi
  PVOID ItemPtr; // eax

  v5 = (struct _DSA *)v4;
  v6 = v3;
  if ( v4 )
  {
    if ( v3 )
    {
      v7 = 0;
      if ( *v4 > 0 )
      {
        do
        {
          ItemPtr = DSA_GetItemPtr(v5, v7);
          if ( !v6(v6, ItemPtr, hdsa) )
            break;
          ++v7;
        }
        while ( v7 < *(_DWORD *)v5 );
      }
    }
  }
}
