/*
 * XREFs of ?_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69AF5127
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837 (-DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x699266AA (-_SizeOfString@@YGIPBG@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHGetRecycleBinFolderIDList@12 @ 0x69B99480 (_SHGetRecycleBinFolderIDList@12.c)
 */

int __thiscall CBitBucket::_FolderFromPath(CBitBucket *this, unsigned __int8 *Src, const struct _GUID *a3, void **a4)
{
  int Value; // edi
  unsigned int v6; // eax
  unsigned int v7; // ecx
  bool v8; // zf
  CByteHashTable *v9; // ebx
  unsigned int v10; // eax
  unsigned __int8 *v11; // ecx
  size_t v13; // [esp-4h] [ebp-440h]
  LPVOID pv[263]; // [esp+14h] [ebp-428h] BYREF
  CByteHashTable *v15; // [esp+430h] [ebp-Ch] BYREF
  void *v16; // [esp+434h] [ebp-8h] BYREF

  Value = -2147024809;
  *a4 = 0;
  if ( *(_WORD *)Src )
  {
    v6 = _SizeOfString(Src);
    v15 = (CBitBucket *)((char *)this + 52);
    Value = CByteHashTable::_GetValue(
              (CBitBucket *)((char *)this + 52),
              Src,
              v6,
              0,
              (int *)this + 13,
              (unsigned __int8 *)&v16,
              4u);
    if ( Value >= 0 )
      return (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v16)(**(_DWORD **)v16, v16, a3, a4);
    LODWORD(v13) = 1052;
    memset(pv, 0, v13);
    if ( SHGetRecycleBinFolderIDList(*((void **)this + 21), (unsigned int)Src, (unsigned int)pv) >= 0 )
    {
      pv[262] = (LPVOID)-1;
      pv[261] = (LPVOID)16;
      Value = CFSFolder_CreateFolder(
                0,
                0,
                *((_DWORD *)this + 11),
                pv,
                &_GUID_00000000_0000_0000_c000_000000000046,
                &v16);
      if ( Value >= 0 )
      {
        v8 = *((_DWORD *)this + 16) == 0;
        v9 = v15;
        if ( !v8 || (Value = CByteHashTable::Create(v15, 0x1Fu, 4u, 2u, v7, 0), Value >= 0) )
        {
          v15 = (CByteHashTable *)v16;
          v10 = _SizeOfString(Src);
          Value = CByteHashTable::_AddUpdateItem(v9, (int)v9, 1, Src, v10, (const unsigned __int8 *)&v15, 4u, v11, 0);
          if ( Value >= 0 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 4))(*(_DWORD *)(*(_DWORD *)v16 + 4), v16);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      }
      CoTaskMemFree(pv[0]);
    }
    if ( Value >= 0 )
      return (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v16)(**(_DWORD **)v16, v16, a3, a4);
  }
  return Value;
}
