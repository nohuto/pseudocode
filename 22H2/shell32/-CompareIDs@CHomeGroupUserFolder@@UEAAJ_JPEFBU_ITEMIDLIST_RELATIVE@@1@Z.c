/*
 * XREFs of ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804CB4F0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x180291660 (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803882EC (-CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x1804CCAA0 (-_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804CD5C0 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHomeGroupUserFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  CHomeGroupUserFolder *v8; // rdi
  int PropertyForItem; // ebx
  const WCHAR *String; // rax
  const WCHAR *v11; // rax
  bool v12; // si
  int v13; // ecx
  unsigned int v14; // eax
  bool v16; // [rsp+30h] [rbp-59h]
  unsigned int v17; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-51h] BYREF
  DWORD nSize; // [rsp+3Ch] [rbp-4Dh] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-49h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-31h] BYREF
  WCHAR Buffer[16]; // [rsp+70h] [rbp-19h] BYREF

  propvar1.vt = 0;
  v8 = (CHomeGroupUserFolder *)(this - 24);
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(
                      (CHomeGroupUserFolder *)(this - 24),
                      a3,
                      &PKEY_ParsingName,
                      &propvar1);
  if ( PropertyForItem >= 0 )
  {
    propvar2.vt = 0;
    PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(v8, a4, &PKEY_ParsingName, &propvar2);
    if ( PropertyForItem >= 0 )
    {
      nSize = 16;
      if ( GetComputerNameW(Buffer, &nSize) || (PropertyForItem = ResultFromKnownLastError(), PropertyForItem >= 0) )
      {
        String = CPropVariant::GetString((CPropVariant *)&propvar1);
        PropertyForItem = 1;
        v16 = CompareStringOrdinal(Buffer, -1, String, -1, 1) == 2;
        v11 = CPropVariant::GetString((CPropVariant *)&propvar2);
        v12 = CompareStringOrdinal(Buffer, -1, v11, -1, 1) == 2;
        ILGetSizeAndDepth(a3, &v18);
        ILGetSizeAndDepth(a4, &v17);
        if ( v18 != v17 || v17 != 1 )
        {
LABEL_9:
          v13 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
          if ( v13 >= 0 )
            v14 = v13 > 0;
          else
            v14 = 0xFFFF;
          if ( !v14 && (a2 & 0x10000000) == 0 )
            v14 = CHomeGroupUserFolder::_CompareAttributes(v8, a3, a4);
          PropertyForItem = CompareIDsImpl2(v14, (struct IShellFolder2 *)(this & -(__int64)(v8 != 0LL)), a2, a3, a4);
          goto LABEL_17;
        }
        if ( v16 )
        {
          PropertyForItem = (unsigned __int16)-!v12;
        }
        else if ( !v12 )
        {
          goto LABEL_9;
        }
      }
    }
LABEL_17:
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyForItem;
}
