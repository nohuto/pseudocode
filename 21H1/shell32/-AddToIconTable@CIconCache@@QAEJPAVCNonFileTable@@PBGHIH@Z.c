/*
 * XREFs of ?AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z @ 0x6991BB92
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z @ 0x6991BE92 (-AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z.c)
 *     _AddToFrontIconTable@16 @ 0x699645AA (_AddToFrontIconTable@16.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPBGHIH@Z @ 0x6991BC35 (-AddHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPBGHIH@Z.c)
 *     ?LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z @ 0x6991F8AA (-LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z.c)
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CIconCache::AddToIconTable(
        CIconCache *this,
        struct CNonFileTable *a2,
        const unsigned __int16 *(__stdcall *a3)(struct _HashTable **, const unsigned __int16 *),
        int a4,
        unsigned int a5,
        int a6)
{
  const unsigned __int16 *v7; // eax
  int v8; // ecx
  const unsigned __int16 *v9; // edi
  int v10; // esi
  bool v11; // sf
  struct _HashTable **v13; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-1Ch]
  _BYTE v15[16]; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v16; // [esp+34h] [ebp+14h]

  if ( (byte_69D46943 & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)IconCache_AddIcon_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v16 = *((_DWORD *)a2 + 1) & a5;
  v7 = LowercaseHashItem(a3, v13, v14);
  v9 = v7;
  if ( v7 )
  {
    v10 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed(v7, a4, v16, a6);
    v11 = v10 < 0;
    if ( v10 )
    {
      LookupItemInHashTable(*((_DWORD *)this + 7), v9, 2);
      v11 = v10 < 0;
    }
    if ( !v11 )
    {
      g_fDirtyIcons = 1;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( (byte_69D46943 & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      (const EVENT_DESCRIPTOR *)IconCache_AddIcon_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  return v10;
}
