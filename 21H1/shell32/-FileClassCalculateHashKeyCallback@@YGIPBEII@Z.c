/*
 * XREFs of ?FileClassCalculateHashKeyCallback@@YGIPBEII@Z @ 0x69C0DCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x69957EA5 (-CalculateZobelHash@@YGIPBXI@Z.c)
 */

unsigned int __stdcall FileClassCalculateHashKeyCallback(const WCHAR *lpString1, unsigned int a2, unsigned int a3)
{
  const unsigned __int8 *v3; // esi
  int v4; // eax

  v3 = (const unsigned __int8 *)lpString1;
  v4 = *lpString1;
  if ( v4 == 46 || v4 == 123 )
  {
    v3 = (const unsigned __int8 *)(lpString1 + 1);
  }
  else if ( CompareStringOrdinal(lpString1, -1, L"Directory", -1, 1) == 2 )
  {
    return 0;
  }
  return CalculateZobelHash((int)v3, 2 * wcslen((const unsigned __int16 *)v3)) % (a3 - 1) + 1;
}
