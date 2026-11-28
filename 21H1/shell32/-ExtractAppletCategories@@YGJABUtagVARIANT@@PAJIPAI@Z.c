/*
 * XREFs of ?ExtractAppletCategories@@YGJABUtagVARIANT@@PAJIPAI@Z @ 0x698AEC9B
 * Callers:
 *     ?CPL_CategoryIdArrayFromVariant@@YGJABUtagVARIANT@@PAU1@@Z @ 0x698AEC44 (-CPL_CategoryIdArrayFromVariant@@YGJABUtagVARIANT@@PAU1@@Z.c)
 * Callees:
 *     ?ParseAppletCategoryString@@YGJPBGPAJIPAI@Z @ 0x698AED49 (-ParseAppletCategoryString@@YGJPBGPAJIPAI@Z.c)
 */

int __userpurge ExtractAppletCategories@<eax>(
        LONG *a1@<edx>,
        const VARIANT *a2@<ecx>,
        const struct tagVARIANT *a3,
        int *a4,
        unsigned int a5,
        unsigned int *a6)
{
  int vt; // eax
  int v7; // ebx
  const unsigned __int16 *v9; // ecx
  LONG v11; // eax
  unsigned int v12; // [esp+0h] [ebp-Ch]
  unsigned int *v13; // [esp+4h] [ebp-8h]

  vt = a2->vt;
  v7 = 0;
  *a4 = 0;
  if ( vt == 8 )
  {
    if ( VariantToStringWithDefault(a2, &pszSubIdList) )
      v7 = ParseAppletCategoryString(v9, a4, v12, v13);
    else
      v7 = -2147467259;
  }
  else
  {
    if ( vt != 19 && vt != 3 )
      goto LABEL_5;
    v11 = VariantToInt32WithDefault(a2, 0);
    if ( v11 < 12 && v11 != -1 && v11 != -2 )
    {
      switch ( v11 )
      {
        case 4:
          *a1 = 2;
          break;
        case 10:
          *a1 = 5;
          break;
        case 11:
          *a4 = 0;
          goto LABEL_5;
        default:
          *a1 = v11;
          break;
      }
      *a4 = 1;
      goto LABEL_5;
    }
    *a4 = 0;
  }
  if ( v7 < 0 )
  {
LABEL_22:
    *a1 = 0;
    *a4 = 1;
    return 0;
  }
LABEL_5:
  if ( !*a4 )
    goto LABEL_22;
  return 0;
}
