/*
 * XREFs of ?_EnumerateGuids@@YGJPAUIEnumGUID@@PAPAU_DSA@@@Z @ 0x69AD5707
 * Callers:
 *     ?_WriteClassesOfCategory@@YGJABU_GUID@@H@Z @ 0x69AD59C3 (-_WriteClassesOfCategory@@YGJABU_GUID@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _EnumerateGuids(int a1, struct _DSA **a2)
{
  int result; // eax
  struct _DSA *v5; // eax
  _BYTE pitem[16]; // [esp+Ch] [ebp-18h] BYREF
  int v7; // [esp+1Ch] [ebp-8h] BYREF

  while ( 1 )
  {
    result = (*(int (__thiscall **)(_DWORD, int, int, _BYTE *, int *))(*(_DWORD *)a1 + 12))(
               *(_DWORD *)(*(_DWORD *)a1 + 12),
               a1,
               1,
               pitem,
               &v7);
    if ( result < 0 )
      return result;
    if ( !v7 )
      goto LABEL_7;
    v5 = *a2;
    if ( !*a2 )
    {
      v5 = DSA_Create(16, 4);
      *a2 = v5;
      if ( !v5 )
      {
        result = -2147024882;
LABEL_7:
        if ( result >= 0 )
          return 0;
        return result;
      }
    }
    g_pfn_DSA_InsertItem(v5, 0x7FFFFFFF, pitem);
  }
}
