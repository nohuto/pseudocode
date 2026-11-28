/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YGJPAV?$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z @ 0x69A20C15
 * Callers:
 *     ?GetValue@CMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z @ 0x698BE6D0 (-GetValue@CMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??ACRGTypeSizes@@QAEGH@Z @ 0x69A1FDC5 (--ACRGTypeSizes@@QAEGH@Z.c)
 *     ?IsCompatibleVarType@@YGHGG@Z @ 0x69A20FB5 (-IsCompatibleVarType@@YGHGG@Z.c)
 */

int __usercall InitPropVariantFromPropVariantDSA@<eax>(_DWORD *a1@<edx>, HDSA *a2@<ecx>, int a3@<esi>)
{
  int v3; // ebx
  struct _DSA *v4; // eax
  int v5; // esi
  unsigned __int16 v6; // bx
  char v7; // al
  LPVOID v8; // eax
  void *v9; // edi
  int v10; // ebx
  int v11; // esi
  HRESULT v12; // eax
  LONG *plVal; // esi
  SIZE_T v15; // [esp-8h] [ebp-4Ch]
  unsigned __int16 v16; // [esp-4h] [ebp-48h]
  unsigned __int16 v17; // [esp+0h] [ebp-44h]
  unsigned int v19; // [esp+Ch] [ebp-38h]
  int v21; // [esp+14h] [ebp-30h]
  int v22; // [esp+1Ch] [ebp-28h]
  _DWORD *v23; // [esp+20h] [ebp-24h]
  int v24; // [esp+24h] [ebp-20h]
  int v25; // [esp+2Ch] [ebp-18h]
  void *v26; // [esp+30h] [ebp-14h]
  PROPVARIANT *propvar; // [esp+34h] [ebp-10h]
  int v28; // [esp+38h] [ebp-Ch]
  PWSTR ppszOut; // [esp+3Ch] [ebp-8h] BYREF

  v3 = -2147024809;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( a2 )
  {
    v4 = *a2;
    v3 = 0;
    HIDWORD(v15) = a3;
    v5 = *a2 ? *(_DWORD *)v4 : 0;
    v22 = v5;
    if ( v5 )
    {
      v6 = *(_WORD *)g_pfn_DSA_GetItemPtr(v4, 0);
      if ( v6 == 8 )
        v6 = 31;
      if ( (v6 & 0x1000) != 0 )
        return -2147286953;
      v19 = v6;
      v7 = CRGTypeSizes::operator[](v6);
      if ( (v7 & 0x1F) == 0 )
        return -2147286953;
      HIWORD(v24) = 0;
      LODWORD(v15) = v5 * (v7 & 0x1F);
      v8 = CoTaskMemAlloc(v15);
      v9 = v8;
      v26 = v8;
      if ( !v8 )
        return -2147024882;
      v28 = 0;
      LOWORD(v24) = v6 | 0x1000;
      v10 = 0;
      v11 = 0;
      v25 = 0;
      v21 = 0;
      v23 = v8;
      while ( 1 )
      {
        if ( v11 >= v22 )
        {
LABEL_40:
          v3 = v28;
          if ( v28 < 0 )
          {
            CoTaskMemFree(v9);
          }
          else
          {
            *a1 = v24;
            a1[1] = 0;
            a1[2] = v25;
            a1[3] = v26;
          }
          return v3;
        }
        propvar = (PROPVARIANT *)g_pfn_DSA_GetItemPtr(*a2, v11);
        if ( !IsCompatibleVarType(v16, v17) )
        {
LABEL_38:
          v12 = -2147286953;
          v28 = -2147286953;
          goto LABEL_39;
        }
        if ( v19 <= 0x13 )
          break;
        if ( v19 == 20 )
        {
          *((_DWORD *)v9 + 2 * v11) = propvar->lVal;
          *((_DWORD *)v9 + 2 * v11 + 1) = propvar->hVal.HighPart;
LABEL_36:
          v12 = v28;
          goto LABEL_37;
        }
        if ( v19 == 21 )
          goto LABEL_34;
        if ( v19 != 31 )
        {
          if ( v19 != 64 )
          {
            if ( v19 != 72 || !propvar->lVal )
              goto LABEL_38;
            plVal = propvar->plVal;
            v28 = 0;
            *v23 = *plVal++;
            v23[1] = *plVal++;
            v23[2] = *plVal;
            v23[3] = plVal[1];
            v11 = v21;
            v9 = v26;
            goto LABEL_36;
          }
LABEL_34:
          *((_DWORD *)v9 + 2 * v11) = propvar->lVal;
          *((_DWORD *)v9 + 2 * v11 + 1) = propvar->hVal.HighPart;
LABEL_22:
          v12 = v28;
          v25 = ++v10;
          goto LABEL_39;
        }
        v12 = PropVariantToStringAlloc(propvar, &ppszOut);
        v28 = v12;
        if ( v12 >= 0 )
        {
          *((_DWORD *)v9 + v11) = ppszOut;
LABEL_37:
          v25 = ++v10;
        }
LABEL_39:
        v23 += 4;
        v21 = ++v11;
        if ( v12 < 0 )
          goto LABEL_40;
      }
      if ( v19 != 19 )
      {
        if ( v19 == 2 )
        {
LABEL_21:
          *((_WORD *)v9 + v11) = propvar->iVal;
          goto LABEL_22;
        }
        if ( v19 != 3 )
        {
          if ( v19 == 5 )
          {
            *((double *)v9 + v11) = propvar->dblVal;
            goto LABEL_22;
          }
          if ( v19 != 11 && v19 != 18 )
            goto LABEL_38;
          goto LABEL_21;
        }
      }
      *((_DWORD *)v9 + v11) = propvar->lVal;
      goto LABEL_22;
    }
  }
  return v3;
}
