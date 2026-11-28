/*
 * XREFs of ?CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C61CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetString@CPropVariant@@QBEPBGXZ @ 0x69AA857F (-GetString@CPropVariant@@QBEPBGXZ.c)
 *     ?CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B687D0 (-CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CompareAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C62EE6 (-_CompareAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C636EE (-_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 */

int __stdcall CHomeGroupUserFolder::CompareIDs(
        CHomeGroupUserFolder *this,
        int a2,
        struct IShellFolder2 *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int PropertyForItem; // esi
  signed int LastError; // eax
  bool v6; // sf
  const WCHAR *String; // eax
  const WCHAR *v8; // eax
  int v9; // eax
  int v10; // eax
  const struct _ITEMIDLIST_RELATIVE *v12; // [esp+0h] [ebp-74h]
  const struct _ITEMIDLIST_RELATIVE *v13; // [esp+4h] [ebp-70h]
  int v14; // [esp+10h] [ebp-64h] BYREF
  int v15; // [esp+14h] [ebp-60h] BYREF
  CHomeGroupUserFolder *v16; // [esp+18h] [ebp-5Ch]
  bool v17; // [esp+1Eh] [ebp-56h]
  bool v18; // [esp+1Fh] [ebp-55h]
  PROPVARIANT propvar1; // [esp+20h] [ebp-54h] BYREF
  PROPVARIANT propvar2; // [esp+30h] [ebp-44h] BYREF
  DWORD nSize; // [esp+40h] [ebp-34h] BYREF
  WCHAR Buffer[22]; // [esp+44h] [ebp-30h] BYREF
  int v23; // [esp+70h] [ebp-4h]

  v16 = this;
  propvar1.vt = 0;
  v23 = 0;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(
                      (CHomeGroupUserFolder *)((char *)this - 12),
                      (const struct _ITEMIDLIST_RELATIVE *)a3,
                      &PKEY_ParsingName,
                      &propvar1);
  if ( PropertyForItem >= 0 )
  {
    propvar2.vt = 0;
    LOBYTE(v23) = 1;
    PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(
                        (CHomeGroupUserFolder *)((char *)v16 - 12),
                        a4,
                        &PKEY_ParsingName,
                        &propvar2);
    if ( PropertyForItem >= 0 )
    {
      nSize = 16;
      if ( !GetComputerNameW(Buffer, &nSize) )
      {
        LastError = GetLastError();
        PropertyForItem = LastError;
        v6 = LastError < 0;
        if ( LastError > 0 )
        {
          PropertyForItem = (unsigned __int16)LastError | 0x80070000;
          v6 = 1;
        }
        if ( !v6 )
          PropertyForItem = -2147467259;
        goto LABEL_20;
      }
      String = CPropVariant::GetString((CPropVariant *)&propvar1);
      v17 = CompareStringOrdinal(Buffer, -1, String, -1, 1) == 2;
      v8 = CPropVariant::GetString((CPropVariant *)&propvar2);
      v18 = CompareStringOrdinal(Buffer, -1, v8, -1, 1) == 2;
      ILGetSizeAndDepth((unsigned __int16 *)a3, &v14);
      ILGetSizeAndDepth((unsigned __int16 *)a4, &v15);
      if ( v14 != v15 || v15 != 1 )
        goto LABEL_16;
      if ( v17 )
      {
        if ( v18 )
          PropertyForItem = 0;
        else
          PropertyForItem = 0xFFFF;
        goto LABEL_20;
      }
      if ( !v18 )
      {
LABEL_16:
        v9 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        v10 = SHCompareResultFromInt(v9);
        if ( !v10 && (a2 & 0x10000000) == 0 )
          v10 = CHomeGroupUserFolder::_CompareAttributes(
                  (CHomeGroupUserFolder *)((char *)v16 - 12),
                  (const struct _ITEMIDLIST_RELATIVE *)a3,
                  a4);
        PropertyForItem = CompareIDsImpl2(
                            v16 != (CHomeGroupUserFolder *)12 ? v16 : 0,
                            v10,
                            a2,
                            a3,
                            (unsigned __int16 *)a4,
                            v12,
                            v13);
        goto LABEL_20;
      }
      PropertyForItem = 1;
    }
LABEL_20:
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return PropertyForItem;
}
