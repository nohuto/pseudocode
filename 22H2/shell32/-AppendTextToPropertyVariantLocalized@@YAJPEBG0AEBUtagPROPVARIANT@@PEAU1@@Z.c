/*
 * XREFs of ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x1804300C0
 * Callers:
 *     ?AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z @ 0x18043000C (-AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x1800B6790 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SHFormatMessageArgAlloc @ 0x180543214 (SHFormatMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppendTextToPropertyVariantLocalized(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  int inited; // ebx
  HLOCAL hMem; // [rsp+40h] [rbp-38h] BYREF

  inited = -2147467259;
  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( PropVariantToStringWithDefault(a3, 0LL) )
  {
    hMem = 0LL;
    LocalFree(0LL);
    inited = SHFormatMessageArgAlloc(1280LL, a1, 0LL, 0LL, &hMem);
    if ( inited >= 0 )
      inited = InitPropVariantFromStringEx((unsigned __int16 *)hMem, 8LL, a4);
    LocalFree(hMem);
  }
  return (unsigned int)inited;
}
