/*
 * XREFs of ?ConcatenateStringArray@CFontProps@@SGJPAPAGKPAUtagPROPVARIANT@@@Z @ 0x69BBBACC
 * Callers:
 *     ?GetTitle@CFONProps@@UAEJPAUtagPROPVARIANT@@@Z @ 0x69BBBDB0 (-GetTitle@CFONProps@@UAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?GetTitle@CTTFProps@@UAEJPAUtagPROPVARIANT@@@Z @ 0x69BBBDD0 (-GetTitle@CTTFProps@@UAEJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CFontProps::ConcatenateStringArray@<eax>(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned __int16 **a3,
        unsigned int a4,
        struct tagPROPVARIANT *a5)
{
  HRESULT result; // eax
  PROPVARIANT propvar; // [esp+8h] [ebp-14h] BYREF

  *(_QWORD *)&propvar.vt = 4127LL;
  propvar.hVal.QuadPart = __PAIR64__(a2, a1);
  result = PropVariantToStringAlloc(&propvar, a3 + 2);
  if ( result >= 0 )
    *(_WORD *)a3 = 31;
  return result;
}
