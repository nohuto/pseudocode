/*
 * XREFs of ?Skip@CSimpleEnumString@@UAGJK@Z @ 0x69CF5890
 * Callers:
 *     <none>
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 */

int __stdcall CSimpleEnumString::Skip(CSimpleEnumString *this, unsigned int a2)
{
  int result; // eax
  unsigned int v3; // ecx
  unsigned int v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+4h] [ebp-4h] BYREF

  result = SizeTAdd(a2, *((_DWORD *)this + 3), (int *)&v5, v4, (unsigned int *)v5);
  if ( result >= 0 )
  {
    v3 = v5;
    result = 0;
    if ( v5 > *((_DWORD *)this + 5) )
    {
      v3 = *((_DWORD *)this + 5);
      result = 1;
    }
    *((_DWORD *)this + 3) = v3;
  }
  return result;
}
