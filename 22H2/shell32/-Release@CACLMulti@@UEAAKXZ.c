/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ @ 0x18010C690
 * Callers:
 *     CACLMulti_CreateInstance @ 0x18010C5B0 (CACLMulti_CreateInstance.c)
 *     ?Release@CACLMulti@@W7EAAKXZ @ 0x180157BE0 (-Release@CACLMulti@@W7EAAKXZ.c)
 *     ?Release@CACLMulti@@WBA@EAAKXZ @ 0x180157BF0 (-Release@CACLMulti@@WBA@EAAKXZ.c)
 *     ?Release@CACLMulti@@WBI@EAAKXZ @ 0x180157C00 (-Release@CACLMulti@@WBI@EAAKXZ.c)
 *     ?Release@CACLMulti@@WCA@EAAKXZ @ 0x180157C10 (-Release@CACLMulti@@WCA@EAAKXZ.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1803AF3D4 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 * Callees:
 *     ??_GCACLMulti@@IEAAPEAXI@Z @ 0x1803AF348 (--_GCACLMulti@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CACLMulti::Release(CACLMulti *this, unsigned int a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = (*((_DWORD *)this + 10))-- == 1;
  result = *((unsigned int *)this + 10);
  if ( v2 )
  {
    CACLMulti::`scalar deleting destructor'(this, a2);
    return 0LL;
  }
  return result;
}
