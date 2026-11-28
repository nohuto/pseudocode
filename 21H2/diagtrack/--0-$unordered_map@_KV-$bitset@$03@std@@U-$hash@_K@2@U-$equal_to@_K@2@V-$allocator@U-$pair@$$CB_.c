/*
 * XREFs of ??0?$unordered_map@_KV?$bitset@$03@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801156A4
 * Callers:
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801996B4 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unordered_map<unsigned __int64,std::bitset<4>>::unordered_map<unsigned __int64,std::bitset<4>>(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rcx

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v2 = v2;
  v2[1] = v2;
  *(_QWORD *)(a1 + 8) = v2;
  v3 = v2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x80uLL);
  *(_QWORD *)(a1 + 24) = v4;
  *(_QWORD *)(a1 + 40) = v4 + 16;
  v5 = 16LL;
  do
  {
    *v4++ = v3;
    --v5;
  }
  while ( v5 );
  *(_QWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_QWORD *)(a1 + 56) = 8LL;
  *(_DWORD *)a1 = 1065353216;
  return a1;
}
