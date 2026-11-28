/*
 * XREFs of ?test@?$bitset@$01@std@@QEBA_N_K@Z @ 0x18012B850
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015F5D8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall std::bitset<2>::test(__int64 a1, unsigned __int64 a2)
{
  int v2; // eax

  if ( a2 >= 2 )
  {
    std::_Xout_of_range("invalid bitset<N> position");
    __debugbreak();
    JUMPOUT(0x18012B88CLL);
  }
  v2 = *(_DWORD *)(a1 + 4 * (a2 >> 5));
  return _bittest(&v2, a2 & 0x1F);
}
