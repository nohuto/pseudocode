/*
 * XREFs of ?PathIsUNCExA@@YGHPBDPAPBD@Z @ 0x69A5FBDE
 * Callers:
 *     ?PathCchAppendA@@YGJPADIPBD@Z @ 0x69A5F429 (-PathCchAppendA@@YGJPADIPBD@Z.c)
 *     ?PathCchCanonicalizeA@@YGJPADIPBD@Z @ 0x69A5F465 (-PathCchCanonicalizeA@@YGJPADIPBD@Z.c)
 *     ?PathCchIsRootA@@YGHPBD@Z @ 0x69A5F98D (-PathCchIsRootA@@YGHPBD@Z.c)
 *     ?PathCchSkipRootA@@YGJPBDPAPBD@Z @ 0x69A5FA64 (-PathCchSkipRootA@@YGJPBDPAPBD@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall PathIsUNCExA(_BYTE *a1, _DWORD *a2)
{
  int result; // eax
  _BYTE *v3; // ecx

  result = 0;
  if ( a2 )
    *a2 = 0;
  if ( *a1 == 92 && a1[1] == 92 )
  {
    v3 = a1 + 2;
    if ( *v3 != 63 )
    {
      result = 1;
      if ( a2 )
        *a2 = v3;
    }
  }
  return result;
}
