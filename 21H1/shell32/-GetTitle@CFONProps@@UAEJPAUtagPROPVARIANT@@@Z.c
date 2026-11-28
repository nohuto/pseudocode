/*
 * XREFs of ?GetTitle@CFONProps@@UAEJPAUtagPROPVARIANT@@@Z @ 0x69BBBDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __userpurge CFONProps::GetTitle@<eax>(
        CFONProps *this@<ecx>,
        struct tagPROPVARIANT *a2,
        unsigned int a3,
        struct tagPROPVARIANT *a4)
{
  unsigned int v4; // edx
  char *v5; // ecx
  HRESULT result; // eax

  v4 = *((_DWORD *)this + 17);
  v5 = (char *)this + 4;
  result = -2147024809;
  if ( v4 <= 0x10 )
    return CFontProps::ConcatenateStringArray(v4, (unsigned int)v5, (unsigned __int16 **)a2, a3, a4);
  return result;
}
