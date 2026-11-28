/*
 * XREFs of ?test@?$bitset@$08@std@@QEBA_N_K@Z @ 0x1801372AC
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x18025715C (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall std::bitset<9>::test(__int64 a1, unsigned __int64 a2)
{
  int v2; // eax

  if ( a2 >= 9 )
  {
    std::_Xout_of_range("invalid bitset<N> position");
    __debugbreak();
    JUMPOUT(0x1801372E8LL);
  }
  v2 = *(_DWORD *)(a1 + 4 * (a2 >> 5));
  return _bittest(&v2, a2 & 0x1F);
}
