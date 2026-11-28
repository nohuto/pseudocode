/*
 * XREFs of sub_180274B34 @ 0x180274B34
 * Callers:
 *     sub_1802734D0 @ 0x1802734D0 (sub_1802734D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027474C @ 0x18027474C (sub_18027474C.c)
 *     sub_180275070 @ 0x180275070 (sub_180275070.c)
 */

__int64 __fastcall sub_180274B34(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  DWORD TickCount; // edi
  UINT DoubleClickTime; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  result = 0LL;
  v11 = 0;
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD *, unsigned int *))(*(_QWORD *)v4 + 32LL))(v4, a3, &v11) >= 0
      && (TickCount = GetTickCount(), (unsigned int)sub_18027474C(a1, a3, TickCount))
      && (int)sub_180275070(a1) <= 20 )
    {
      DoubleClickTime = GetDoubleClickTime();
      v9 = v11;
      v10 = *(_QWORD *)(a1 + 32);
      if ( TickCount - *(_DWORD *)(a1 + 1268) < DoubleClickTime >> 1 )
        v9 = 0LL;
      v11 = v9;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v9, 1LL);
      result = v11;
      if ( v11 )
        *(_DWORD *)(a1 + 1268) = TickCount;
    }
    else
    {
      return v11;
    }
  }
  return result;
}
