/*
 * XREFs of ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800EFD38
 * Callers:
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKK@Z @ 0x1800F0650 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@2.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F32F4 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021B88C (-DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x1800A00E8 (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800EFE74 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r15
  __int16 *v9; // r9
  unsigned __int16 i; // ax
  __int16 v12; // [rsp+48h] [rbp-C0h] BYREF
  char v13; // [rsp+4Ah] [rbp-BEh] BYREF
  int v14; // [rsp+4Ch] [rbp-BCh]
  __int128 v15; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v18[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[72]; // [rsp+D0h] [rbp-38h] BYREF

  *(_QWORD *)&v15 = v19;
  v8 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>((__int64)v19, a4);
  *(_QWORD *)&v16 = v18;
  memset_0(v18, 0, sizeof(v18));
  v12 = 1;
  v14 = 0;
  v9 = &v12;
  for ( i = 1; ; i = *v9 )
  {
    if ( i >= 3uLL )
    {
      std::_Xout_of_range("invalid bitset<N> position");
      __debugbreak();
      JUMPOUT(0x1800EFE6CLL);
    }
    *(&v14 + ((unsigned __int64)i >> 5)) |= 1 << (i & 0x1F);
    if ( ++v9 == (__int16 *)&v13 )
      break;
  }
  v16 = *a2;
  v15 = v16;
  v17 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
    (unsigned int)&v17,
    0,
    (unsigned int)&v15,
    (unsigned int)&v16,
    v14,
    a3,
    (__int64)v18,
    v8);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(a4);
}
