/*
 * XREFs of ?_InsertNode@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAE?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@2@PAU?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@0I@Z @ 0x100CB5D2
 * Callers:
 *     ??$_InsertImpl@U?$pair@KPAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAE?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@1@$$QAU?$pair@KPAVCTrackedProcess@@@1@@Z @ 0x100CB533 (--$_InsertImpl@U-$pair@KPAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPAVCTrackedProcess.c)
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAE_NE@Z @ 0x100E40F3 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 */

_DWORD *__thiscall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertNode(
        int this,
        _DWORD *a2,
        int a3,
        _DWORD *a4,
        int a5)
{
  int v5; // ebx
  int v6; // esi
  int v7; // edx
  _DWORD *v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // eax
  char v11; // cl

  v5 = a3;
  v6 = *(_DWORD *)(this + 8);
  v7 = a5 & ((8 << *(_BYTE *)(this + 16)) - 1);
  if ( !a3 )
  {
    *(_DWORD *)(v6 + 8 * v7) = a4;
    v5 = this;
LABEL_3:
    *(_DWORD *)(v6 + 8 * v7 + 4) = a4;
    goto LABEL_4;
  }
  if ( *(_DWORD *)(v6 + 8 * v7) == a3 )
  {
    *(_DWORD *)(v6 + 8 * v7) = a4;
  }
  else if ( **(_DWORD **)(v6 + 8 * v7 + 4) == a3 )
  {
    goto LABEL_3;
  }
LABEL_4:
  v8 = *(_DWORD **)(v5 + 4);
  a4[1] = v8;
  *a4 = v5;
  *v8 = a4;
  *(_DWORD *)(v5 + 4) = a4;
  v9 = ++*(_DWORD *)(this + 12);
  v10 = *(unsigned __int8 *)(this + 17);
  *a2 = a4;
  v11 = *(_BYTE *)(this + 16);
  if ( v10 < v9 >> v11 )
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(v11 + 1);
  return a2;
}
