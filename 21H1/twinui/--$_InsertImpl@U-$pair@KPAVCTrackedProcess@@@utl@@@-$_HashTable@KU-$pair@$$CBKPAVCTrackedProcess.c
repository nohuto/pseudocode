/*
 * XREFs of ??$_InsertImpl@U?$pair@KPAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAE?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@1@$$QAU?$pair@KPAVCTrackedProcess@@@1@@Z @ 0x100CB533
 * Callers:
 *     ?AddProcess@CBamThrottleSettings@@AAEJKHH@Z @ 0x100CCFC2 (-AddProcess@CBamThrottleSettings@@AAEJKHH@Z.c)
 * Callees:
 *     ?_InsertNode@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAE?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@2@PAU?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@0I@Z @ 0x100CB5D2 (-_InsertNode@-$_HashTable@KU-$pair@$$CBKPAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V-.c)
 *     ??$_NewNodeConstruct@U?$pair@KPAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAEPAU?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@1@$$QAU?$pair@KPAVCTrackedProcess@@@1@@Z @ 0x100CB634 (--$_NewNodeConstruct@U-$pair@KPAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPAVCTrackedP.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAEXXZ @ 0x100E41BC (-_InitBuckets@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pai.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
        _DWORD *this,
        int a2,
        int a3,
        _DWORD *a4,
        int *a5)
{
  _DWORD *v5; // edx
  int v6; // esi
  _DWORD *v7; // ebx
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  _DWORD *v14; // ecx
  int v15; // eax
  _DWORD *inserted; // eax
  void *v18; // eax
  void *v19; // esi
  bool v20; // zf
  char v21; // al
  int v22; // edx
  _DWORD *v23; // eax
  int v24; // [esp+Ch] [ebp-18h] BYREF
  int v25; // [esp+10h] [ebp-14h]
  int v26; // [esp+14h] [ebp-10h]
  unsigned int v27; // [esp+18h] [ebp-Ch]
  _DWORD *v28; // [esp+1Ch] [ebp-8h]
  int v29; // [esp+20h] [ebp-4h]

  v5 = this;
  v6 = a2;
  v7 = 0;
  v8 = *a5 ^ HIWORD(*a5);
  v24 = *a5;
  v28 = this;
  *(_DWORD *)a2 = 0;
  *(_BYTE *)(a2 + 4) = 0;
  v9 = -1028477387 * ((-2048144789 * v8) ^ ((unsigned int)(-2048144789 * v8) >> 13));
  v10 = v9 ^ HIWORD(v9);
  v11 = 8 << *((_BYTE *)this + 16);
  v12 = this[2];
  v27 = v11;
  v26 = v11 - 1;
  v13 = v10 & (v11 - 1);
  v29 = v13;
  v25 = v12;
  if ( !v12 )
  {
    if ( v27 > 0x1FFFFFFF )
    {
      v19 = 0;
    }
    else
    {
      v18 = operator new(8 * v27, (const struct std::nothrow_t *)std::nothrow);
      v5 = v28;
      v19 = v18;
    }
    v5[2] = v19;
    v20 = v19 == 0;
    if ( v19 )
    {
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_InitBuckets(v5);
      v20 = v19 == 0;
    }
    v6 = a2;
    v21 = v20;
    goto LABEL_12;
  }
  v14 = *(_DWORD **)(v12 + 8 * v13);
  if ( !v14 )
    goto LABEL_3;
  v7 = a4;
  if ( !a4 || a4 == v5 )
  {
    v22 = v13;
  }
  else
  {
    v22 = v29;
    if ( (v26 & a4[2]) == v29 )
    {
      while ( v7 != v14 && v10 <= v7[2] )
        v7 = (_DWORD *)v7[1];
      goto LABEL_24;
    }
  }
  v7 = v14;
LABEL_24:
  v23 = **(_DWORD ***)(v25 + 8 * v22 + 4);
  if ( v7 == v23 )
    goto LABEL_3;
  while ( 1 )
  {
    if ( v7[2] >= v10 )
    {
      if ( v7[2] > v10 )
        goto LABEL_3;
      if ( v24 == v7[3] )
        break;
    }
    v7 = (_DWORD *)*v7;
    if ( v7 == v23 )
      goto LABEL_3;
  }
  v21 = 1;
LABEL_12:
  if ( v21 )
  {
    *(_DWORD *)v6 = v7;
    return v6;
  }
LABEL_3:
  v15 = utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_NewNodeConstruct<utl::pair<unsigned long,CTrackedProcess *>>(a5);
  if ( v15 )
  {
    *(_DWORD *)(v15 + 8) = v10;
    inserted = (_DWORD *)utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertNode(
                           &v24,
                           v7,
                           v15,
                           v10);
    *(_BYTE *)(v6 + 4) = 1;
    *(_DWORD *)v6 = *inserted;
  }
  return v6;
}
