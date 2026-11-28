/*
 * XREFs of ?Init@InputDialMenuStateModel@@QAEJXZ @ 0x100EFCA1
 * Callers:
 *     ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D (--0CInputDialExperienceManager@@QAE@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@AppCustomizedMenuMap@@QAEJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x100EFD6D (-Initialize@AppCustomizedMenuMap@@QAEJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YG?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x100F02F2 (--$make_shared@VInputGlobalToolHandler@@@std@@YG-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  std::_Ref_count_base *v2; // ecx
  volatile signed __int32 *v3; // ebx
  int v4; // eax
  void *v5; // eax
  int v6; // esi
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  int v11; // [esp+10h] [ebp-18h]
  std::_Ref_count_base *v12; // [esp+14h] [ebp-14h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    49,
    "Init");
  std::make_shared<InputGlobalToolHandler>();
  if ( v11 )
  {
    v2 = (std::_Ref_count_base *)*((_DWORD *)this + 50);
    *((_DWORD *)this + 50) = v12;
    *((_DWORD *)this + 49) = v11;
    v12 = v2;
    v3 = (volatile signed __int32 *)*((_DWORD *)this + 50);
    v4 = *((_DWORD *)this + 49);
    if ( v3 )
      _InterlockedIncrement(v3 + 1);
    v5 = (void *)AppCustomizedMenuMap::Initialize(v4, (std::_Ref_count_base *)v3);
    v6 = (int)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        56,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v5,
        v8,
        v9,
        v10);
    }
    else
    {
      *((_DWORD *)this + 193) = SHTaskPoolGetUniqueContext();
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      52,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (void *)0x8007000E,
      v8,
      v9,
      v10);
  }
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v6;
}
