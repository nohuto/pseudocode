/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18009C5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x18009C624 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 */

__int64 __fastcall BackTracker::TabletModeChanged(__int64 a1, int a2)
{
  int v2; // r8d
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD *)(a1 + 472);
  if ( v2 == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16E,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
  }
  else
  {
    v3 = (a2 != 1) + 2;
    if ( v2 == v3 )
      return 0LL;
    *(_DWORD *)(a1 + 472) = v3;
    v4 = a1 - 104;
    if ( a2 == 1 )
    {
      if ( *(_DWORD *)(v4 + 576) != 1 )
      {
        v5 = 2LL;
        goto LABEL_6;
      }
      v7 = 495LL;
    }
    else
    {
      if ( *(_DWORD *)(v4 + 576) != 1 )
      {
        v5 = 3LL;
LABEL_6:
        BackTracker::Reset(a1 - 104, v5);
        return 0LL;
      }
      v7 = 503LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    BackTracker::Reset(v4, 0LL);
  }
  return 2147947423LL;
}
