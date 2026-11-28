/*
 * XREFs of ?InitWithClassKey@CFTAssocInfo@@UAGJPAUHKEY__@@KPBG@Z @ 0x69C5F260
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z @ 0x69C5F110 (-InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z.c)
 *     ?_ClassKeyToProgID@CFTAssocInfo@@IAEJPAUHKEY__@@PAGK@Z @ 0x69C5F8AD (-_ClassKeyToProgID@CFTAssocInfo@@IAEJPAUHKEY__@@PAGK@Z.c)
 */

int __thiscall CFTAssocInfo::InitWithClassKey(
        void *ecx0,
        CFTAssocInfo *this,
        HKEY Handle,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int result; // eax
  unsigned __int16 v6[40]; // [esp+8h] [ebp-54h] BYREF

  result = CFTAssocInfo::_ClassKeyToProgID((CFTAssocInfo *)v6, Handle, v6, (unsigned int)ecx0);
  if ( result >= 0 )
    return CFTAssocInfo::InitComplex(this, (CFTAssocInfo *)2, v6, a4, a5);
  return result;
}
