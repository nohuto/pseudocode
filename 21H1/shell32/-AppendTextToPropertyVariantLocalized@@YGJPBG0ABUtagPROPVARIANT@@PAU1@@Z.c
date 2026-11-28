/*
 * XREFs of ?AppendTextToPropertyVariantLocalized@@YGJPBG0ABUtagPROPVARIANT@@PAU1@@Z @ 0x69BED07D
 * Callers:
 *     ?AppendTextToPropertyVariantLocalized@@YGJHHABUtagPROPVARIANT@@PAU1@@Z @ 0x69BECFF4 (-AppendTextToPropertyVariantLocalized@@YGJHHABUtagPROPVARIANT@@PAU1@@Z.c)
 * Callees:
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

int __userpurge AppendTextToPropertyVariantLocalized@<eax>(
        const void *a1@<ecx>,
        PROPVARIANT *propvarIn,
        unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4,
        struct tagPROPVARIANT *a5)
{
  int inited; // ebx
  PCWSTR v6; // eax
  char v7; // si
  unsigned int v8; // edx
  unsigned int v9; // ecx
  HLOCAL hMem[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  inited = -2147467259;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 3) = 0;
  v6 = PropVariantToStringWithDefault(propvarIn, 0);
  v7 = (char)v6;
  if ( v6 )
  {
    hMem[0] = 0;
    v13 = 0;
    LocalFree(0);
    inited = SHFormatMessageArgAlloc(__PAIR64__(v8, v9), 1280, a1, 0, 0, (LPWSTR)hMem, v7);
    if ( inited >= 0 )
      inited = InitPropVariantFromStringEx((unsigned __int16 *)hMem[0], 8u, (PROPVARIANT *)a3);
    v13 = 1;
    LocalFree(hMem[0]);
  }
  return inited;
}
