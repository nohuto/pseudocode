/*
 * XREFs of ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x1800F70F0
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$07@6@@Z @ 0x180199BAC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<8>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  int *v5; // r8
  int v6; // eax
  int v7; // ecx
  int v8; // ecx
  __int64 result; // rax

  if ( a2 >= 8 )
  {
    std::_Xout_of_range("invalid bitset<N> position");
    __debugbreak();
    JUMPOUT(0x1800F7153LL);
  }
  v5 = (int *)(a1 + 4 * (a2 >> 5));
  v6 = 1 << (a2 & 0x1F);
  v7 = *v5;
  if ( a3 )
    v8 = v6 | v7;
  else
    v8 = ~v6 & v7;
  result = a1;
  *v5 = v8;
  return result;
}
