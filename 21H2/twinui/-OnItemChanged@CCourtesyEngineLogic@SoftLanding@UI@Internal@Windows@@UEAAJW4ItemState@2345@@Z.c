/*
 * XREFs of ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z @ 0x1803C4A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803C4628 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::OnItemChanged(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  struct _FILETIME v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10 = SystemTimeAsFileTime;
  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) <= 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
      v5 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
             (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
             &v10);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF3,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_7;
      }
    }
  }
  else
  {
    *(_FILETIME *)(a1 + 68) = SystemTimeAsFileTime;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  }
  v6 = 0;
LABEL_7:
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v6;
}
