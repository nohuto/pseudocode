/*
 * XREFs of ?DoObjectsHaveSameCLSID@@YGHPAUIUnknown@@0@Z @ 0x69BB731C
 * Callers:
 *     ?SHRemoveSkipBindCtx@@YGXPAUIBindCtx@@PAUIUnknown@@@Z @ 0x69BB8A49 (-SHRemoveSkipBindCtx@@YGXPAUIBindCtx@@PAUIUnknown@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __fastcall DoObjectsHaveSameCLSID(int a1, int a2)
{
  BOOL result; // eax
  size_t v4; // [esp-4h] [ebp-2Ch]
  _BYTE Buf1[16]; // [esp+4h] [ebp-24h] BYREF
  _BYTE Buf2[16]; // [esp+14h] [ebp-14h] BYREF

  result = 0;
  if ( (int)IUnknown_GetClassID(a1, Buf1) >= 0 && (int)IUnknown_GetClassID(a2, Buf2) >= 0 )
  {
    LODWORD(v4) = 16;
    if ( !memcmp(Buf1, Buf2, v4) )
      return 1;
  }
  return result;
}
