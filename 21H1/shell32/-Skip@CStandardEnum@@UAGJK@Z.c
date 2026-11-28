/*
 * XREFs of ?Skip@CStandardEnum@@UAGJK@Z @ 0x69CBC9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStandardEnum::Skip(CStandardEnum *this, unsigned int a2)
{
  int v2; // eax
  int v3; // ecx

  v2 = *((_DWORD *)this + 8) + a2;
  v3 = *((_DWORD *)this + 6);
  if ( v2 <= v3 )
  {
    *((_DWORD *)this + 8) = v2;
    return 0;
  }
  else
  {
    *((_DWORD *)this + 8) = v3;
    return 1;
  }
}
