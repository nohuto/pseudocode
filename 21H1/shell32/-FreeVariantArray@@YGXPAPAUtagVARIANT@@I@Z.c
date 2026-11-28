/*
 * XREFs of ?FreeVariantArray@@YGXPAPAUtagVARIANT@@I@Z @ 0x69AC6E34
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC72E0 (-GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC7702 (-GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z @ 0x69AC7B00 (-PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeVariantArray(void **a1, int a2)
{
  int v3; // ebx
  void *v4; // eax
  int v5; // edi

  v3 = a2;
  v4 = *a1;
  if ( *a1 )
  {
    if ( a2 )
    {
      v5 = 0;
      do
      {
        VariantClear((VARIANTARG *)((char *)*a1 + v5));
        v5 += 16;
        --v3;
      }
      while ( v3 );
      v4 = *a1;
    }
    LocalFree(v4);
    *a1 = 0;
  }
}
