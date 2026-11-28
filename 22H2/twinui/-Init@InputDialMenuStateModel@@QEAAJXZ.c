/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180063700
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180066FF8 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x1800637D0 (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180063B34 (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180066FC0 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  __int64 v2; // r9
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-28h]
  _BYTE v14[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x31u,
    "Init",
    -2LL);
  std::make_shared<InputGlobalToolHandler>(&v12);
  v2 = v12;
  if ( v12 )
  {
    v3 = (std::_Ref_count_base *)*((_QWORD *)this + 44);
    *((_QWORD *)this + 44) = v13;
    v13 = v3;
    v4 = *((_QWORD *)this + 43);
    *((_QWORD *)this + 43) = v2;
    v12 = v4;
    v5 = std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v14, (char *)this + 344);
    v6 = AppCustomizedMenuMap::Initialize((char *)this + 8, v5);
    v8 = v6;
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 314) = SHTaskPoolGetUniqueContext(v7);
      v8 = 0;
      goto LABEL_4;
    }
    v10 = (unsigned int)v6;
    v11 = 56LL;
  }
  else
  {
    v8 = -2147024882;
    v10 = 2147942414LL;
    v11 = 52LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v10);
LABEL_4:
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return v8;
}
