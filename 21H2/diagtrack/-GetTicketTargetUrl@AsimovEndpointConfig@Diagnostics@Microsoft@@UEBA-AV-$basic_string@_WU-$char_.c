/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800DA9A0
 * Callers:
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800DA420 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800F6174 (--$-9_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 v3; // rbx
  void *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _BYTE v10[16]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  __int128 v13; // [rsp+50h] [rbp-18h] BYREF

  v3 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v10, a1 + 1);
  if ( !a1[19] )
  {
    v6 = &unk_180392BC0;
LABEL_10:
    std::wstring::wstring((__int64)a2, (__int64)v6);
    goto LABEL_11;
  }
  if ( !*((_BYTE *)xmmword_180394D80 + 856) || !*((_BYTE *)xmmword_180394D80 + 864) )
    goto LABEL_9;
  v12 = *(_OWORD *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion;
  v7 = a1 + 20;
  v8 = a1[22];
  if ( a1[23] >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)&v11 = v7;
  *((_QWORD *)&v11 + 1) = v8;
  v13 = v11;
  if ( !(unsigned __int8)std::operator!=<wchar_t,std::char_traits<wchar_t>,1>(&v13, &v12) )
  {
LABEL_9:
    v6 = (void *)(a1[19] + 72 * v3 + 32);
    goto LABEL_10;
  }
  std::wstring::wstring(a2, (__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_defaultUploadTicketTarget);
LABEL_11:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v10);
  return a2;
}
