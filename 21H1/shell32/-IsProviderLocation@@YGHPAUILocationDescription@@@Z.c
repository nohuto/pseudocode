/*
 * XREFs of ?IsProviderLocation@@YGHPAUILocationDescription@@@Z @ 0x69B429DC
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YGJPAUILocationDescription@@@Z @ 0x69CA433E (-MarkAsLocalLocationIfNecessary@@YGJPAUILocationDescription@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?GetProviderCLSID@@YGJPAUILocationDescription@@PAU_GUID@@@Z @ 0x69B4283A (-GetProviderCLSID@@YGJPAUILocationDescription@@PAU_GUID@@@Z.c)
 */

BOOL __thiscall IsProviderLocation(void *this)
{
  BOOL result; // eax
  size_t v2; // [esp-4h] [ebp-1Ch]
  GUID Buf1; // [esp+4h] [ebp-14h] BYREF

  result = 0;
  if ( GetProviderCLSID((int)this, &Buf1) >= 0 )
  {
    LODWORD(v2) = 16;
    if ( memcmp(&Buf1, &GUID_NULL, v2) )
      return 1;
  }
  return result;
}
