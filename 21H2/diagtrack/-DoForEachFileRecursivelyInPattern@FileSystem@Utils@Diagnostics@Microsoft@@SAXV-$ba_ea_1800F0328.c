/*
 * XREFs of ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800F0328
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800EB9C4 (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x18009FEF8 (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800EFC84 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        __m128i *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // r15
  unsigned __int16 v10; // cx
  unsigned int *i; // r9
  __int64 v12; // rdx
  int v14; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v18; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v19[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[72]; // [rsp+D0h] [rbp-38h] BYREF

  *(_QWORD *)&v16 = v20;
  v9 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>((__int64)v20, a5);
  *(_QWORD *)&v17 = v19;
  memset_0(v19, 0, sizeof(v19));
  v10 = 0;
  v14 = 0x20000;
  v15 = 0;
  for ( i = (unsigned int *)&v14; ; v10 = *(_WORD *)i )
  {
    if ( v10 >= 3uLL )
    {
      std::_Xout_of_range("invalid bitset<N> position");
      __debugbreak();
      JUMPOUT(0x1800F0459LL);
    }
    *(&v15 + ((unsigned __int64)v10 >> 5)) |= 1 << (v10 & 0x1F);
    i = (unsigned int *)((char *)i + 2);
    if ( i == &v15 )
      break;
  }
  v17 = *a3;
  v16 = *a2;
  v18 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
    &v18,
    0,
    &v16,
    &v17,
    v15,
    a4,
    (__int64)v19,
    v9);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(
           a5,
           v12);
}
