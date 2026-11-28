/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YGJPAV?$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z @ 0x1030CC0C
 * Callers:
 *     ?GetValue@CMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z @ 0x1030C340 (-GetValue@CMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     ??ACRGTypeSizes@@QAEGH@Z @ 0x10308916 (--ACRGTypeSizes@@QAEGH@Z.c)
 *     ?IsCompatibleVarType@@YGHGG@Z @ 0x1030D488 (-IsCompatibleVarType@@YGHGG@Z.c)
 */

int __usercall InitPropVariantFromPropVariantDSA@<eax>(_DWORD *a1@<edx>, struct _DSA **a2@<ecx>, int a3@<esi>)
{
  int v3; // ebx
  struct _DSA *v4; // eax
  int v5; // esi
  int v6; // ebx
  char v7; // al
  $E81AB822775662E8CBB9BA5C9C87FCB9 *v8; // eax
  $E81AB822775662E8CBB9BA5C9C87FCB9 *v9; // edi
  int v10; // ebx
  int v11; // esi
  HRESULT v12; // eax
  LONG *plVal; // esi
  LONG *v14; // edi
  SIZE_T v16; // [esp-8h] [ebp-48h]
  unsigned __int16 v17; // [esp-4h] [ebp-44h]
  unsigned __int16 v18; // [esp+0h] [ebp-40h]
  int v19; // [esp+8h] [ebp-38h]
  int v20; // [esp+10h] [ebp-30h]
  $E81AB822775662E8CBB9BA5C9C87FCB9 *v21; // [esp+14h] [ebp-2Ch]
  PWSTR ppszOut; // [esp+1Ch] [ebp-24h] BYREF
  unsigned int v24; // [esp+20h] [ebp-20h]
  HDSA *v25; // [esp+24h] [ebp-1Ch]
  int v26; // [esp+28h] [ebp-18h]
  int v27; // [esp+2Ch] [ebp-14h]
  int v28; // [esp+30h] [ebp-10h]
  LONG *p_lVal; // [esp+34h] [ebp-Ch]
  PROPVARIANT *propvar; // [esp+38h] [ebp-8h]
  int v31; // [esp+3Ch] [ebp-4h]

  v25 = a2;
  v3 = -2147024809;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( a2 )
  {
    v4 = *a2;
    v3 = 0;
    HIDWORD(v16) = a3;
    v5 = *a2 ? *(_DWORD *)v4 : 0;
    v28 = v5;
    if ( v5 )
    {
      v31 = -2147286953;
      v6 = *(unsigned __int16 *)g_pfn_DSA_GetItemPtr(v4, 0);
      v27 = v6;
      if ( (_WORD)v6 == 8 )
      {
        LOWORD(v6) = 31;
        v27 = 31;
      }
      if ( (v6 & 0x1000) != 0 )
        return v31;
      v24 = (unsigned __int16)v6;
      v7 = CRGTypeSizes::operator[](v6);
      if ( (v7 & 0x1F) == 0 )
        return v31;
      HIWORD(v19) = 0;
      LODWORD(v16) = v5 * (v7 & 0x1F);
      v8 = ($E81AB822775662E8CBB9BA5C9C87FCB9 *)CoTaskMemAlloc(v16);
      v9 = v8;
      v21 = v8;
      if ( !v8 )
        return -2147024882;
      v31 = 0;
      LOWORD(v19) = v6 | 0x1000;
      v10 = 0;
      v11 = 0;
      v20 = 0;
      v26 = 0;
      p_lVal = &v8->lVal;
      while ( 1 )
      {
        if ( v11 >= v28 )
        {
LABEL_40:
          v3 = v31;
          if ( v31 < 0 )
          {
            CoTaskMemFree(v9);
          }
          else
          {
            *a1 = v19;
            a1[1] = 0;
            a1[2] = v20;
            a1[3] = v21;
          }
          return v3;
        }
        propvar = (PROPVARIANT *)g_pfn_DSA_GetItemPtr(*v25, v11);
        if ( !IsCompatibleVarType(v17, v18) )
        {
LABEL_38:
          v12 = -2147286953;
          v31 = -2147286953;
          goto LABEL_39;
        }
        if ( v24 <= 0x13 )
          break;
        if ( v24 == 20 )
        {
          v9[v11] = ($E81AB822775662E8CBB9BA5C9C87FCB9)propvar->hVal.QuadPart;
LABEL_36:
          v12 = v31;
          goto LABEL_37;
        }
        if ( v24 == 21 )
          goto LABEL_34;
        if ( v24 != 31 )
        {
          if ( v24 != 64 )
          {
            if ( v24 != 72 || !propvar->lVal )
              goto LABEL_38;
            plVal = propvar->plVal;
            v14 = p_lVal;
            v31 = 0;
            *p_lVal = *plVal++;
            *++v14 = *plVal++;
            *++v14 = *plVal;
            v14[1] = plVal[1];
            v11 = v26;
            v9 = v21;
            goto LABEL_36;
          }
LABEL_34:
          v9[v11] = ($E81AB822775662E8CBB9BA5C9C87FCB9)propvar->hVal.QuadPart;
LABEL_22:
          v12 = v31;
          v20 = ++v10;
          goto LABEL_39;
        }
        v12 = PropVariantToStringAlloc(propvar, &ppszOut);
        v31 = v12;
        if ( v12 >= 0 )
        {
          *(&v9->lVal + v11) = (LONG)ppszOut;
LABEL_37:
          v20 = ++v10;
        }
LABEL_39:
        p_lVal += 4;
        v26 = ++v11;
        if ( v12 < 0 )
          goto LABEL_40;
      }
      if ( v24 != 19 )
      {
        if ( v24 == 2 )
        {
LABEL_21:
          *(&v9->iVal + v11) = propvar->iVal;
          goto LABEL_22;
        }
        if ( v24 != 3 )
        {
          if ( v24 == 5 )
          {
            v9[v11] = propvar->8;
            goto LABEL_22;
          }
          if ( v24 != 11 && v24 != 18 )
            goto LABEL_38;
          goto LABEL_21;
        }
      }
      *(&v9->lVal + v11) = propvar->lVal;
      goto LABEL_22;
    }
  }
  return v3;
}
