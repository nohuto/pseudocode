/*
 * XREFs of ?PropVariantGetStringElemCast@@YGJABUtagPROPVARIANT@@KPAPBG@Z @ 0x69B42B20
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z @ 0x69B42C46 (-SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge PropVariantGetStringElemCast@<eax>(
        unsigned __int16 *a1@<ecx>,
        struct tagPROPVARIANT *pv,
        unsigned int a3,
        const unsigned __int16 **a4)
{
  __int16 v4; // ax
  int v5; // edx
  __int16 v6; // ax
  int v7; // eax
  int v8; // eax
  LONG rgIndices; // [esp+8h] [ebp-8h] BYREF

  v4 = *a1;
  rgIndices = 0;
  v5 = -2147024809;
  v6 = v4 & 0xFFF;
  *(_DWORD *)&pv->vt = 0;
  if ( v6 == 31 || v6 == 8 )
  {
    v7 = *a1;
    if ( (v7 & 0x1000) != 0 )
    {
      v8 = **((_DWORD **)a1 + 3);
LABEL_9:
      v5 = 0;
      *(_DWORD *)&pv->vt = v8;
      return v5;
    }
    if ( (v7 & 0x2000) != 0 )
    {
      return SafeArrayGetElement(*((SAFEARRAY **)a1 + 2), &rgIndices, pv);
    }
    else if ( (v7 & 0xFFFFF000) == 0 )
    {
      v8 = *((_DWORD *)a1 + 2);
      goto LABEL_9;
    }
  }
  return v5;
}
