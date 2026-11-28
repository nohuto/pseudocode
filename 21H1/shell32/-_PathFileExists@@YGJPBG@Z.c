/*
 * XREFs of ?_PathFileExists@@YGJPBG@Z @ 0x69A72662
 * Callers:
 *     ?CopyRundllTarget@@YGJPBGPAGI@Z @ 0x69A71807 (-CopyRundllTarget@@YGJPBGPAGI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall _PathFileExists(void *this)
{
  _BYTE v2[4]; // [esp+0h] [ebp-8h] BYREF

  if ( !PathFileExistsAndAttributesW(this, v2) || (v2[0] & 0x10) != 0 )
    return -2147024894;
  else
    return 0;
}
