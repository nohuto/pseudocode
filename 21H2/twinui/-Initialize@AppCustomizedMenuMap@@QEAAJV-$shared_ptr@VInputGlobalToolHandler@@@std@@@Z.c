/*
 * XREFs of ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180063EF4
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180063AC4 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180063FB8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180067390 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C7750 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800C79FC (--1SRWExclusiveLock@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::Initialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  const char *v7; // r9
  std::_Ref_count_base *v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h]

  v14 = a2;
  v2 = a2;
  v4 = (__int64 *)std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, a2);
  v5 = v4[1];
  v4[1] = *(_QWORD *)(a1 + 304);
  *(_QWORD *)(a1 + 304) = v5;
  v6 = *v4;
  *v4 = *(_QWORD *)(a1 + 296);
  *(_QWORD *)(a1 + 296) = v6;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v13, (struct wil::srwlock *)(a1 + 232));
  if ( !*(_QWORD *)(a1 + 256) )
  {
    try
    {
      std::wstring::assign((void *)(a1 + 240), (void *)L"Microsoft.Windows.Explorer");
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xCF,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
      v2 = v14;
    }
  }
  SRWExclusiveLock::~SRWExclusiveLock((SRWExclusiveLock *)&v13);
  v8 = *(std::_Ref_count_base **)(v2 + 8);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
