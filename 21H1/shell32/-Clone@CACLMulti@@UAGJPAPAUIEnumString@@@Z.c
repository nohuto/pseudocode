/*
 * XREFs of ?Clone@CACLMulti@@UAGJPAPAUIEnumString@@@Z @ 0x69B87CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z @ 0x69B87BA0 (-CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z.c)
 */

int __stdcall CACLMulti::Clone(CACLMulti *this, struct IEnumString **a2)
{
  return CACLMulti_Create((CACLMulti **)a2, (int)this);
}
