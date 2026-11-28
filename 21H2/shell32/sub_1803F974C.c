/*
 * XREFs of sub_1803F974C @ 0x1803F974C
 * Callers:
 *     sub_1803FAD80 @ 0x1803FAD80 (sub_1803FAD80.c)
 * Callees:
 *     sub_180074588 @ 0x180074588 (sub_180074588.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803F3FD0 @ 0x1803F3FD0 (sub_1803F3FD0.c)
 *     sub_18057D25C @ 0x18057D25C (sub_18057D25C.c)
 */

__int64 __fastcall sub_1803F974C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // eax
  int inited; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  bool v9; // zf
  DWORD v10; // ebx
  DWORD CurrentThreadId; // eax
  DirectUI::HWNDElement *v13; // [rsp+30h] [rbp-48h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_180649C90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( sub_180077000(&ulCookie) )
  {
    v5 = sub_180074588();
    *(_DWORD *)(a1 + 88) = v5;
    if ( v5 >= 0 )
    {
      inited = InitThread(2LL);
      *(_DWORD *)(a1 + 92) = inited;
      if ( inited >= 0 && (int)sub_1803F3FD0(&v13, *(_DWORD *)(a1 + 144) == 0, a1) >= 0 )
      {
        v8 = sub_18057D25C(v7, 1151LL, *(_QWORD *)(a1 + 96), sub_1803F40A0, v13);
        if ( v8 )
        {
          v9 = *(_QWORD *)(a1 + 96) == 0LL;
          *(_QWORD *)(a1 + 104) = v8;
          if ( !v9 && (*(_BYTE *)(a1 + 116) & 1) == 0 )
          {
            v10 = *(_DWORD *)(a1 + 304);
            CurrentThreadId = GetCurrentThreadId();
            *(_DWORD *)(a1 + 308) = AttachThreadInput(CurrentThreadId, v10, 0);
          }
        }
      }
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)v16, &stru_18064A450, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  return 1LL;
}
