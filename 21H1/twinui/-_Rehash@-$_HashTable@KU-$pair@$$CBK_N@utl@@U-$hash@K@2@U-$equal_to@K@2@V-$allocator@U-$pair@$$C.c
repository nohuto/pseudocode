/*
 * XREFs of ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAE_NE@Z @ 0x100E40F3
 * Callers:
 *     ?OnShellHookMessage@CBamThrottleSettings@@UAGJIJ@Z @ 0x100BB850 (-OnShellHookMessage@CBamThrottleSettings@@UAGJIJ@Z.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ?_InsertNode@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAE?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@2@PAU?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@0I@Z @ 0x100CB5D2 (-_InsertNode@-$_HashTable@KU-$pair@$$CBKPAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V-.c)
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z @ 0x100CBFF0 (-s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z.c)
 * Callees:
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAEXXZ @ 0x100E41BC (-_InitBuckets@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pai.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

char __thiscall utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        void **this,
        unsigned __int8 a2)
{
  void **v2; // esi
  void *v3; // edi
  void **v4; // edi
  int v5; // ebx
  _DWORD **v6; // eax
  void **v7; // edx
  int v8; // ecx
  void **v9; // eax
  void ***v11; // edx
  void **v12; // [esp+4h] [ebp-1Ch]
  char v13; // [esp+10h] [ebp-10h]
  _DWORD **v14; // [esp+14h] [ebp-Ch]
  void **v16; // [esp+1Ch] [ebp-4h]

  v2 = this;
  v13 = 0;
  if ( a2 <= 0x19u )
  {
    v3 = (unsigned int)(8 << a2) > 0x1FFFFFFF
       ? 0
       : operator new(8 * (8 << a2), (const struct std::nothrow_t *)std::nothrow);
    if ( v3 )
    {
      v13 = 1;
      if ( v2[2] )
        operator delete(v2[2], (const struct std::nothrow_t *)std::nothrow);
      v2[2] = v3;
      *((_BYTE *)v2 + 16) = a2;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_InitBuckets(v2);
      v4 = (void **)*v2;
      v5 = (8 << *((_BYTE *)v2 + 16)) - 1;
      while ( 1 )
      {
        v12 = v4;
        if ( v4 == v2 )
          break;
        v6 = (_DWORD **)v2[2];
        v7 = v4;
        v4 = (void **)*v4;
        v2 = this;
        v16 = v7;
        v8 = v5 & (unsigned int)v7[2];
        v14 = v6;
        if ( v6[2 * v8 + 1] )
        {
          v9 = (void **)*v6[2 * v8 + 1];
          if ( v9 != v7 )
          {
            v11 = (void ***)v4[1];
            *(_DWORD *)v16[1] = v4;
            v4[1] = v16[1];
            v16[1] = v9[1];
            *(_DWORD *)v9[1] = v16;
            v2 = this;
            *v11 = v9;
            v9[1] = v11;
          }
          v6 = v14;
        }
        else
        {
          v6[2 * v8] = v7;
        }
        v6[2 * v8 + 1] = v12;
      }
    }
  }
  return v13;
}
