/*
 * XREFs of ?_DidDropOnRecycleBin@@YGHPAUIDataObject@@@Z @ 0x69A0CA1D
 * Callers:
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __thiscall _DidDropOnRecycleBin(CIDLDataObj *this)
{
  BOOL result; // eax
  size_t v2; // [esp-4h] [ebp-1Ch]
  void *v3; // [esp+0h] [ebp-18h]
  struct IDataObject Buf1[4]; // [esp+4h] [ebp-14h] BYREF

  result = 0;
  if ( DataObj_GetBlob(word_69D42820, this, Buf1, 0x10u, v3, (unsigned int)Buf1[0].__vftable) >= 0 )
  {
    LODWORD(v2) = 16;
    if ( !memcmp(Buf1, &CLSID_RecycleBin, v2) )
      return 1;
  }
  return result;
}
