/*
 * XREFs of ?GetElementType@CSoftLandingQueryEntry@@UAGJPAH@Z @ 0x103A4AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSoftLandingQueryEntry::GetElementType(CSoftLandingQueryEntry *this, int *a2)
{
  *a2 = *((_DWORD *)this + 4);
  if ( *((_DWORD *)this + 4) == -1 )
    return -2147023728;
  else
    return 0;
}
